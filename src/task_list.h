#ifndef TASK_LIST_H
#define TASK_LIST_H

#include <string>
#include <vector>

class TaskList {
private:
    std::vector<std::string> tasks;

public:
    void addTask(const std::string& task);
    void displayTasks() const;
};

#endif