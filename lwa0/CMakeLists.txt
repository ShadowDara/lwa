# CMakeList.txt : CMake project for lwa0, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (lwa0 "lwa0.cpp" "lwa0.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET lwa0 PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
