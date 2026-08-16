#include "dashboard.h"

std::string getDashboardSummary(int taskCount) {
    return "Total tasks: " + std::to_string(taskCount);
}