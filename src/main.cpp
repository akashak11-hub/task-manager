#include <iostream>
#include <string>
#include "task_list.h"

int main() {
    TaskList taskList;

    std::cout << "=== Task Manager ===\n";

    std::string task;
    std::cout << "Enter a task: ";
    std::getline(std::cin, task);

    if (task.empty()) {
        std::cout << "Task cannot be empty.\n";
        return 1;
    }

    taskList.addTask(task);
    taskList.displayTasks();

    return 0;
}