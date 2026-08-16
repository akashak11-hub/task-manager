#include "auth.h"

bool login(const std::string& username, const std::string& password) {
    return username == "admin" && password == "task123";
}