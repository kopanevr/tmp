add_library(triton_domain STATIC src/domain/tensor_data.cpp)
target_include_directories(triton_domain PUBLIC include)

# add_library(triton_application STATIC )

add_library(triton_infrastructure_grpc STATIC
    src/infrastructure/grpc/grpc_client.cpp
    src/infrastructure/grpc/grpc_codec.cpp
)
target_include_directories(triton_infrastructure_grpc PUBLIC include)
target_link_libraries(triton_infrastructure_grpc
    PUBLIC triton_domain
    PRIVATE gRPC::grpc++)
