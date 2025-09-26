# core library, depends on strutils
add_library(core STATIC world.c)
target_sources(core PRIVATE asm_printer.asm)
target_include_directories(core PUBLIC ${CMAKE_SOURCE_DIR}/include ${CMAKE_BINARY_DIR}/generated)
target_link_libraries(core PUBLIC strutils)

# NASM settings: ensure nasm language is used
set_source_files_properties(asm_printer.asm PROPERTIES LANGUAGE ASM_NASM)
