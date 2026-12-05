# CMakeList.txt : CMake project for todoapp, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (todoapp "src/main.cpp" "src/Task.cpp" "src/TaskManager.cpp" "include/TaskManager.h")
target_include_directories(todoapp PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET todoapp PROPERTY CXX_STANDARD 20)
endif()

# Optional Qt hello-world target; only built when Qt is installed.
find_package(QT NAMES Qt6 Qt5 QUIET COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} QUIET COMPONENTS Widgets)
if (QT_FOUND AND Qt${QT_VERSION_MAJOR}_FOUND)
  add_executable (qt_helloworld "ui/helloworld.cpp")
  target_link_libraries (qt_helloworld PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)
  if (CMAKE_VERSION VERSION_GREATER 3.12)
    set_property(TARGET qt_helloworld PROPERTY CXX_STANDARD 17)
  endif()
endif()

# TODO: Add tests and install targets if needed.
