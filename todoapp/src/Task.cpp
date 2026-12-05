#include "Task.h"

Task::Task(std::string name, std::string description) {
	this->id = 0;
	this->priority = 0;
	this->isDone = false;
	this->name = name;
	this->description = description;
}

int Task::getId() { return id; }
void Task::setId(int id) { this->id = id; }

int Task::getPriority() { return priority; }
void Task::setPriority(int priority) { this->priority = priority; }

std::string Task::getName() { return name; }
void Task::setName(std::string name) { this->name = name; }

void Task::display() {
	std::cout << name << ": " << description << ", " << isDone << std::endl;
}

std::string Task::getDescription() { return description; }
void Task::setDescription(std::string description) { this->description = description; }

bool Task::getIsDone() { return isDone; }
void Task::setDone(bool opt) { isDone = opt; }