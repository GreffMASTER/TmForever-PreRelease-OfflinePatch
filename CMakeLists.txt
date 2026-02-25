cmake_minimum_required(VERSION 3.22.1)

project(TMFOffline)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_FLAGS "-static-libgcc -m32 -Wall")

include(FetchContent)

FetchContent_Declare(
  minhook
  GIT_REPOSITORY https://github.com/TsudaKageyu/minhook.git
  
  GIT_SHALLOW TRUE
  GIT_PROGRESS ON
  SYSTEM
)

FetchContent_MakeAvailable(minhook)

include_directories(${CMAKE_BINARY_DIR}/_deps/minhook-src/include)

add_library(${PROJECT_NAME} SHARED ${CMAKE_BINARY_DIR}/_deps/minhook-src/src/hde/hde32.c ${CMAKE_BINARY_DIR}/_deps/minhook-src/src/trampoline.c ${CMAKE_BINARY_DIR}/_deps/minhook-src/src/buffer.c ${CMAKE_BINARY_DIR}/_deps/minhook-src/src/hook.c src/main.c)
