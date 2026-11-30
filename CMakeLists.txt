cmake_minimum_required(VERSION 3.15)
project(triton_grpc_client VERSION 0.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(TRITON_CLIENT_DIR "${CMAKE_SOURCE_DIR}/thirdparty/triton-client")



add_subdirectory(${CMAKE_SOURCE_DIR}/src/triton_client)

file(
  GLOB_RECURSE
  SRC_FILES
  ${CMAKE_SOURCE_DIR}/src/*.cpp
)

add_executable(${PROJECT_NAME} ${SRC_FILES})

target_include_directories(${PROJECT_NAME} PRIVATE ${CMAKE_SOURCE_DIR}/src)

target_link_libraries(${PROJECT_NAME} PRIVATE triton_infrastructure_grpc)
