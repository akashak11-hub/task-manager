#include "../src/auth.h"
#include <cassert>

int main() {
    assert(login("admin", "task123"));
    assert(!login("admin", "wrong"));
    return 0;
}