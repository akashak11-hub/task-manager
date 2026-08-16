#include "task_list.h"
#include <iostream>

void TaskList::addTask(const std::string& task) {
    if (!task.empty()) {
        tasks.push_back({task, false});
    }
}

void TaskList::displayTasks() const {
    if (tasks.empty()) {
        std::cout << "No tasks available.\n";
        return;
    }

    std::cout << "\nTasks:\n";

    for (size_t i = 0; i < tasks.size(); ++i) {
        std::cout << i + 1 << ". "
                  << tasks[i].name
                  << (tasks[i].completed ? " [Completed]" : " [Pending]")
                  << '\n';
    }
}

bool TaskList::completeTask(size_t index) {
    if (index >= tasks.size()) {
        return false;
    }

    tasks[index].completed = true;
    return true;
}