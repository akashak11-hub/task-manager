#include <iostream>
#include <string>
#include "task_list.h"

int main() {
    TaskList taskList;

    std::cout << "=== Task Manager ===\n";

    int taskCount;
    std::cout << "How many tasks do you want to add? ";
    std::cin >> taskCount;
    std::cin.ignore();

    if (taskCount <= 0) {
        std::cout << "Number of tasks must be positive.\n";
        return 1;
    }

    for (int i = 0; i < taskCount; ++i) {
        std::string task;

        std::cout << "Enter task " << i + 1 << ": ";
        std::getline(std::cin, task);

        if (task.empty()) {
            std::cout << "Task cannot be empty. Try again.\n";
            --i;
            continue;
        }

        taskList.addTask(task);
    }

    taskList.displayTasks();

    return 0;
}