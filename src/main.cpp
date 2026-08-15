#include <iostream>
#include <string>

int main() {
    std::cout << "=== Task Manager ===\n";

    std::string task;
    std::cout << "Enter a task: ";
    std::getline(std::cin, task);

    if (task.empty()) {
        std::cout << "Task cannot be empty.\n";
        return 1;
    }

    std::cout << "Task added: " << task << "\n";

    return 0;
}