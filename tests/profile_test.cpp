#include "../src/profile.h"
#include <cassert>

int main() {
    assert(getProfile("admin") == "Profile: admin");
    return 0;
}