#include "TaskManager.h"
#include <assert.h>

void test_add_and_find_task() {
	TaskManager tm;
	Task task{ "name", "desc" };
	tm.addTask(task);

	Task* found = tm.findTaskById(1);
	assert(found != nullptr);
	assert(found->getId() == 1);
	assert(found->getName() == "name");
	assert(found->getDescription() == "desc");
	assert(found->getIsDone() == false);
}

void test_find_not_existing_task() {
	TaskManager tm;
	Task* found = tm.findTaskById(-1);
	assert(found == nullptr);
}

void test_add_and_remove_task() {
	TaskManager tm;
	Task task{ "name", "desc" };
	tm.addTask(task);
	Task* added = tm.findTaskById(1);
	assert(added != nullptr);

	tm.removeTask(1);
	Task* found = tm.findTaskById(1);
	assert(found == nullptr);
}

void test_set_task_done() {
	TaskManager tm;
	Task task{ "n", "d" };
	tm.addTask(task);
	tm.setTaskDoneStatus(1, true);
	Task* found = tm.findTaskById(1);
	assert(found != nullptr);
	assert(found->getIsDone() == true);
}

int main() {
	test_add_and_find_task();
	test_find_not_existing_task();
	test_add_and_remove_task();
	test_set_task_done();
}