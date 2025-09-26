add_library(strutils STATIC strutils.c)
target_include_directories(strutils PUBLIC ${CMAKE_SOURCE_DIR}/include ${CMAKE_BINARY_DIR}/generated)
set_target_properties(strutils PROPERTIES PUBLIC_HEADER "${CMAKE_SOURCE_DIR}/include/strutils.h")
