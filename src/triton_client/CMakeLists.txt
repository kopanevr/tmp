set(TRITON_CLIENT_DIR "${CMAKE_SOURCE_DIR}/thirdparty/triton_client")

add_library(triton_grpc_sdk SHARED IMPORTED GLOBAL)
set_target_properties(triton_grpc_sdk PROPERTIES
    IMPORTED_LOCATION "${TRITON_CLIENT_DIR}/lib/libgrpcclient.so"
    INTERFACE_INCLUDE_DIRECTORIES "${TRITON_CLIENT_DIR}/include"
)

#
add_library(triton_domain STATIC src/domain/tensor_data.cpp)
target_include_directories(triton_domain PUBLIC include/domain)

#
add_library(triton_application STATIC src/application/model_service.cpp)
target_include_directories(triton_application PUBLIC include/application)
target_link_libraries(triton_application PUBLIC triton_domain)

#
add_library(triton_infrastructure_grpc STATIC
    src/infrastructure/grpc/channel_factory.cpp
    src/infrastructure/grpc/triton_grpc_client.cpp
    src/infrastructure/grpc/triton_grpc_codec.cpp
)
target_include_directories(triton_infrastructure_grpc PUBLIC include/infrastructure/grpc)
target_link_libraries(triton_infrastructure_grpc
    PUBLIC triton_domain
    PRIVATE triton_grpc_sdk)
