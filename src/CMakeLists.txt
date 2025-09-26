# Library layout: util -> core -> app -> executable
add_subdirectory(util)
add_subdirectory(core)
add_subdirectory(app)

# Executable target that links everything, builds after generated header
# add_executable(hello_world IMPORTED) # placeholder to help install
