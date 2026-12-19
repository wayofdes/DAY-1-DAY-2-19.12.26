#pragma once
#include "models.hpp"
#include <optional>

namespace taskflow {
class IStorage {
public:
    virtual ~IStorage() = default;
    virtual bool save_all(const std::vector<Task>& tasks) = 0;
    virtual std::vector<Task> load_all() const = 0;
    virtual std::optional<Task> find_by_id(int task_id) const = 0;
};

class ITaskManager {
public:
    virtual ~ITaskManager() = default;
    virtual Task create(const Task& task) = 0;
    virtual std::optional<Task> get(int task_id) const = 0;
    virtual std::vector<Task> list_all() const = 0;
    virtual bool update(const Task& task) = 0;
    virtual bool remove(int task_id) = 0;
    virtual std::vector<Task> filter_by_tag(const std::string& tag) const = 0;
};
}
