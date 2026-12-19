from dataclasses import dataclass, field
from enum import IntEnum


class Priority(IntEnum):
    LOW = 1
    NORMAL = 2
    HIGH = 3
    URGENT = 4


@dataclass
class Task:
    id: int
    title: str
    priority: Priority
    is_done: bool = False
    tags: list[str] = field(default_factory=list)
