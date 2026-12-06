#include "TaskManager.h"

using namespace Core;

void TaskManager::addTask(Task& task) {
	task.setId(nextId++);
	tasks.push_back(task);
}

const std::vector<Task> TaskManager::getTasks() {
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