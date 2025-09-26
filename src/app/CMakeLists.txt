add_library(app STATIC app_logger.c app.c app.h)
target_include_directories(app PUBLIC ${CMAKE_SOURCE_DIR}/include ${CMAKE_BINARY_DIR}/generated)
target_link_libraries(app PUBLIC core strutils)

# Create final executable linking app + core + strutils explicitly
add_executable(hello_world main.c)
target_include_directories(hello_world PRIVATE ${CMAKE_SOURCE_DIR}/include ${CMAKE_BINARY_DIR}/generated)
target_link_libraries(hello_world PRIVATE app core strutils)
add_dependencies(hello_world gen_msg)
