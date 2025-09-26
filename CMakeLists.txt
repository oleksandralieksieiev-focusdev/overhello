cmake_minimum_required(VERSION 3.12)
project(OverengineeredHelloWorld
    VERSION 1.1
    DESCRIPTION "Entry for the 2nd school OverEngineered Hello World Championships"
    LANGUAGES C ASM_NASM)

# Make installed headers available from include/
set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE OFF)

# Custom module path
list(APPEND CMAKE_MODULE_PATH "${CMAKE_SOURCE_DIR}/cmake")

# Output directories
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

# Configure a generated header (via generator script)
add_custom_command(
    OUTPUT ${CMAKE_BINARY_DIR}/generated/msg_generated.h
    COMMAND ${CMAKE_COMMAND} -E make_directory ${CMAKE_BINARY_DIR}/generated
    COMMAND ${Python3_EXECUTABLE} ${CMAKE_SOURCE_DIR}/tools/gen_msg.py
            --out ${CMAKE_BINARY_DIR}/generated/msg_generated.h
    DEPENDS ${CMAKE_SOURCE_DIR}/tools/gen_msg.py
    COMMENT "Generating message header"
    VERBATIM
)

add_custom_target(gen_msg DEPENDS ${CMAKE_BINARY_DIR}/generated/msg_generated.h)

# Source groups
add_subdirectory(src)
add_subdirectory(tests EXCLUDE_FROM_ALL)

# Top-level install target (optional)
install(DIRECTORY ${CMAKE_SOURCE_DIR}/include/ DESTINATION include)
install(TARGETS hello_world RUNTIME DESTINATION bin)
