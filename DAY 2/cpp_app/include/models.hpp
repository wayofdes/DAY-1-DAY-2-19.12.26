#pragma once
#include <string>
#include <vector>

namespace taskflow {
enum class Priority { Low = 1, Normal, High, Urgent };

struct Task {
    int id;
    std::string title;
    Priority priority;
    bool is_done = false;
    std::vector<std::string> tags{};
};
}
