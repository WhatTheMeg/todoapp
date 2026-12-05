#include "TaskManager.h"

void TaskManager::addTask(Task& task) {
	task.setId(nextId++);
	tasks.push_back(task);
}

void TaskManager::setTaskDoneStatus(int id, bool opt) {
	Task* task = findTask(id);
	if (task == nullptr) {
		return;
	}
	task->setDone(opt);
}

auto TaskManager::findTaskIt(int id) {
	std::find_if(tasks.begin(), tasks.end(), [id](auto task) {
		return task.getId() == id;
		});
	std::cerr << "No task exists with id " << id << '\n';
	return tasks.end();
}

Task* TaskManager::findTask(int id) {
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