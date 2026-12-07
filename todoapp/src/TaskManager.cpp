#include "TaskManager.h"
#include <iostream>
#include <fstream>
#include <algorithm>

using namespace Core;

void TaskManager::addTask(Task& task) {
	task.setId(nextId++);
	tasks.push_back(task);
}

std::vector<Task> TaskManager::getTasks() {
    return tasks;
}

void TaskManager::setTaskDoneStatus(int id, bool opt) {
	Task* task = findTaskById(id);
	if (task == nullptr) {
		return;
	}
	task->setDone(opt);
}

auto TaskManager::findTaskIt(int id) {
    auto foundit = std::find_if(tasks.begin(), tasks.end(), [id](auto task) {
		return task.getId() == id;
    });

    if (foundit == tasks.end()){
        std::cerr << "No task exists with id " << id << '\n';
    }

    return foundit;
}

Task* TaskManager::findTaskById(int id) {
	auto it = findTaskIt(id);
	if (it != tasks.end()) {
		return &(*it);
	}
	return nullptr;
}

void TaskManager::removeTask(int id) {
	auto it = findTaskIt(id);
	if (it != tasks.end()) {
		tasks.erase(it);
	}
}

void TaskManager::showTasks() {
	for (Task& task : tasks) {
		task.display();
	}
}

void TaskManager::writeTasks() {
    std::ofstream dataFile("data.txt");

    for(Task& task : tasks) {
        dataFile << task.getName() << '\n';
        dataFile << task.getDescription() << '\n';
        dataFile << task.getPriority() << '\n';
        dataFile << task.getIsDone() << '\n';
    }

    dataFile.close();
}

void TaskManager::loadTasks() {
    std::ifstream dataFile("data.txt");
    std::string name;
    std::string description;
    std::string priorityStr;
    std::string isDoneStr;
    int priority;
    bool isDone;

    while(std::getline(dataFile, name)) {
        std::getline(dataFile, description);
        std::getline(dataFile, priorityStr);
        std::getline(dataFile, isDoneStr);
        priority = std::stoi(priorityStr);
        isDone = (std::stoi(isDoneStr) != 0);
        Task task {name, description, priority, isDone};
        addTask(task);
    }

    dataFile.close();
}