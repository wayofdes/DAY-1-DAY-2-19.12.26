from .contracts import ITaskManager
from .models import Priority, Task


class TaskManagerStub(ITaskManager):
    def create(self, task: Task) -> Task:
        return task

    def get(self, task_id: int) -> Task | None:
        return self.list_all()[0] if task_id == 1 else None

    def list_all(self) -> list[Task]:
        return [Task(1, "Practice", Priority.NORMAL, tags=["study"])]

    def update(self, task: Task) -> bool:
        return task.id == 1

    def remove(self, task_id: int) -> bool:
        return task_id == 1

    def filter_by_tag(self, tag: str) -> list[Task]:
        return [task for task in self.list_all() if tag in task.tags]
