cmake_minimum_required(VERSION 3.19)
project(todoapp LANGUAGES CXX)

# ---------------------------------------------------------------------------
# Core application logic, shared by both front ends.
# Deliberately has no Qt dependency so the console build works on its own.
# ---------------------------------------------------------------------------
add_library(todo_core STATIC
    src/Task.cpp
    src/TaskManager.cpp
    include/Task.h
    include/TaskManager.h
)
target_include_directories(todo_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_compile_features(todo_core PUBLIC cxx_std_20)

# ---------------------------------------------------------------------------
# Front end without UI: the console app (target: todoapp).
# ---------------------------------------------------------------------------
add_executable(todoapp src/main.cpp)
target_link_libraries(todoapp PRIVATE todo_core)

# ---------------------------------------------------------------------------
# Front end with UI: the Qt Widgets app (target: todoappui).
# Only configured when Qt 6 is available, so todoapp still builds without it.
# ---------------------------------------------------------------------------
find_package(Qt6 6.5 QUIET COMPONENTS Core Widgets)

if (Qt6_FOUND)
    qt_standard_project_setup()

    qt_add_executable(todoappui
        WIN32 MACOSX_BUNDLE
        ui/main.cpp
        ui/MainWindow.ui
        ui/MainWindow.cpp
        include/MainWindow.h
        ui/AddTask.cpp
        ui/AddTask.ui
        include/AddTask.h
        include/TaskItemWidget.h
        ui/TaskItemWidget.cpp
    )
    target_link_libraries(todoappui
        PRIVATE
            todo_core
            Qt6::Core
            Qt6::Widgets
    )

    install(TARGETS todoappui
        BUNDLE DESTINATION .
        RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
        LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    )

    qt_generate_deploy_app_script(
        TARGET todoappui
        OUTPUT_SCRIPT deploy_script
        NO_UNSUPPORTED_PLATFORM_ERROR
    )
    install(SCRIPT ${deploy_script})
else()
    message(STATUS "Qt6 not found - only the console target 'todoapp' will be built")
endif()


if(BUILD_TESTING)
    add_subdirectory(tests)
endif()