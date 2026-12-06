#pragma once
#include <string>
#include <iostream>

namespace Core {

class Task {
private:
	int id;
	int priority;
	bool isDone;
	std::string name;
	std::string description;

public:
	Task(std::string name, std::string description);

	/// <summary>
	/// Each Task object has a permanent id which has to be in order to remove, modify tasks
	/// </summary>
	/// <returns>permanent task id</returns>
	int getId();

	/// <summary>
	/// Sets a permanent id to a task
	/// </summary>
	/// <param name="id">permanent Task id that you want to set</param>
	void setId(int id);

    const int getPriority();
	void setPriority(int p);

    const std::string getName();
	void setName(std::string name);

    const std::string getDescription();
	void setDescription(std::string description);

	void display();

    const bool getIsDone();
	void setDone(bool opt);
};

}