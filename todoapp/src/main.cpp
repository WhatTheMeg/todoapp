#include "TaskManager.h"

int main()
{
	Task task{"Name", "Description"};
	TaskManager manager;
	manager.addTask(task);
	manager.addTask(task);
	manager.addTask(task);
	manager.setTaskDoneStatus(4, true);
	manager.showTasks();
}