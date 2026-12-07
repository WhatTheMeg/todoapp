#pragma once
#include "Task.h"
#include <vector>

namespace Core {

class TaskManager {
private:
    std::vector<Task> tasks;
    int nextId = 1;

    /// <summary>
    /// A helper function that finds an iterator of vector<Task> tasks
    /// for findTask() and removeTask()
    /// </summary>
    /// <param name="id">id of a task you want to find</param>
    /// <returns>vector iterator</returns>
    auto findTaskIt(int id);
public:
    void addTask(Task& task);
    std::vector<Task> getTasks();

    /// <summary>
    /// First uses private method findTask, checks if it's null and then sets Task's isDone to opt
    /// </summary>
    /// <param name="id">permanent id of a task to find</param>
    /// <param name="opt">isDone will be set to opt</param>
    void setTaskDoneStatus(int id, bool opt);

    Task* findTaskById(int id);
    void removeTask(int id);
    void showTasks();

    void writeTasks();
    void loadTasks();
};

}