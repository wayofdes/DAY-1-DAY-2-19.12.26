#pragma once
#include "contracts.hpp"
#include <algorithm>

namespace taskflow {
class TaskManagerStub final : public ITaskManager {
    const Task sample{1, "Practice", Priority::Normal, false, {"study"}};
public:
    Task create(const Task& task) override { return task; }

    std::optional<Task> get(int id) const override {
        if (id == sample.id) return sample;
        return std::nullopt;
    }

    std::vector<Task> list_all() const override { return {sample}; }
    bool update(const Task& task) override { return task.id == sample.id; }
    bool remove(int id) override { return id == sample.id; }

    std::vector<Task> filter_by_tag(const std::string& tag) const override {
        const auto& tags = sample.tags;
        if (std::find(tags.begin(), tags.end(), tag) != tags.end()) return {sample};
        return {};
    }
};
}
