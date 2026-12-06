add_executable(tests_core tests_core.cpp)

target_link_libraries(tests_core PRIVATE todo_core)

add_test(NAME UnitTests COMMAND tests_core)