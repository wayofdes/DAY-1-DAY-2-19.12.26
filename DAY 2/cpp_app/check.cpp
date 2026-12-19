#include "service.hpp"
#include <cassert>

int main() {
    taskflow::TaskManagerStub stub;
    taskflow::ITaskManager& manager = stub;
    auto task = manager.get(1);
    assert(task && !task->is_done);
    assert(!manager.get(2));
    assert(manager.filter_by_tag("study").size() == 1);
    assert(manager.filter_by_tag("Study").empty());
    assert(manager.create(*task).id == 1);
    assert(manager.update(*task) && !manager.remove(2));
}
