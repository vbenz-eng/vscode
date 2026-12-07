def add_task(task, tasks=[]):
    tasks.append(task)
    return tasks

print(add_task("Study"))
print(add_task("Design"))
task = add_task(input("Add a task: ").capitalize())
if not isinstance(task,str):
    raise TypeError("Expected a string")

print(task)