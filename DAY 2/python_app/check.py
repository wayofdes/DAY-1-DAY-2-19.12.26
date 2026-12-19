from taskflow.contracts import ITaskManager
from taskflow.service import TaskManagerStub

manager: ITaskManager = TaskManagerStub()
task = manager.get(1)
assert task is not None and not task.is_done
assert manager.get(2) is None
assert manager.filter_by_tag("study") == [task]
assert manager.filter_by_tag("Study") == []
assert manager.create(task) == task
assert manager.update(task) and not manager.remove(2)
