#include "../src/settings.h"
#include <cassert>

int main() {
    assert(notificationsEnabled("on"));
    assert(!notificationsEnabled("off"));
    return 0;
}