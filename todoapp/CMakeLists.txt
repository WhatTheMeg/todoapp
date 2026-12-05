# CMakeList.txt : CMake project for todoapp, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (todoapp "src/main.cpp" "src/Task.cpp" "src/TaskManager.cpp" "include/TaskManager.h")
target_include_directories(todoapp PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET todoapp PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
