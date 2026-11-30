cmake_minimum_required(VERSION 3.15)
project(triton_grpc_client VERSION 0.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(${CMAKE_SOURCE_DIR}/src/triton_client)

add_executable(${PROJECT_NAME}
    "${CMAKE_SOURCE_DIR}/src/app.cpp"
    "${CMAKE_SOURCE_DIR}/src/main.cpp"
)

target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_SOURCE_DIR}/src")

target_link_libraries(${PROJECT_NAME} PRIVATE
    triton_application
    triton_infrastructure_grpc
)
