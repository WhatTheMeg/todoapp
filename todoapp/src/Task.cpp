#include "Task.h"
#include <iostream>

using namespace Core;

Task::Task(std::string name, std::string description, int priority, bool isDone) {
	this->id = 0;
    this->priority = priority;
    this->isDone = isDone;
	this->name = name;
	this->description = description;
}

const int Task::getId() { return id; }
void Task::setId(int id) { this->id = id; }

const int Task::getPriority() { return priority; }
void Task::setPriority(int priority) { this->priority = priority; }

const std::string Task::getName() { return name; }
void Task::setName(std::string name) { this->name = name; }

void Task::display() {
	std::cout << name << ": " << description << ", " << isDone << std::endl;
}

const std::string Task::getDescription() { return description; }
void Task::setDescription(std::string description) { this->description = description; }

const bool Task::getIsDone() { return isDone; }
void Task::setDone(bool opt) { isDone = opt; }