#include "../src/dashboard.h"
#include <cassert>

int main() {
    assert(getDashboardSummary(3) == "Total tasks: 3");
    return 0;
}