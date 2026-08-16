#ifndef TASK_LIST_H
#define TASK_LIST_H

#include <string>
#include <vector>

class TaskList {
private:
    struct Task {
        std::string name;
        bool completed;
    };

    std::vector<Task> tasks;

public:
    void addTask(const std::string& task);
    void displayTasks() const;
    bool completeTask(size_t index);
};

#endif