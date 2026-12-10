# iruka_config - ReXGlue Recompiled Project
#
# The SDK package provides rexglue_project and the rexglue_setup_* functions.

cmake_minimum_required(VERSION 3.25)
project(iruka_config LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if (REXSDK_DIR)
  add_subdirectory("${REXSDK_DIR}" rexglue-sdk)
else ()
  find_package(rexglue 0.14.0 REQUIRED CONFIG)
endif ()
rexglue_project(iruka_config OUTPUT_DIR generated/default)

# Host sources. src/main.cpp stays on the executable.
set(IRUKACONFIG_HOST_SOURCES src/iruka_config_hooks.cpp)

# OBJECT and never STATIC, an archive drops the REX_EXPORT symbols.
add_library(iruka_config_common OBJECT ${IRUKACONFIG_HOST_SOURCES})
rexglue_setup_host_library(iruka_config_common)

if (WIN32)
  add_executable(iruka_config WIN32 src/main.cpp)
else ()
  add_executable(iruka_config src/main.cpp)
endif ()

rexglue_setup_target(iruka_config)
target_link_libraries(iruka_config PRIVATE iruka_config_common)

