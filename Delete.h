#ifndef TODOIST_DELETE_H
#define TODOIST_DELETE_H

#endif // TODOIST_DELETE_H
#ifndef TODOIST_DELETE_TASKS_H
#define TODOIST_DELETE_TASKS_H

#include "create.h"
#include "read.h"

void deleteTask(Create_a_task tasks[], int &taskCount)
{
    string nameToDelete;
    cout << "Enter the name of the task to delete: ";
    getline(cin, nameToDelete);

    bool found = false;
    for (int i = 0; i < taskCount; ++i)
    {
        if (tasks[i].name == nameToDelete)
        {
            for (int j = i; j < taskCount - 1; ++j)
            {
                tasks[j] = tasks[j + 1];
            }
            taskCount--;
            found = true;
            break;
        }
    }

    if (found)
    {
        if (!saveTasks(tasks, taskCount))
        {
            cerr << "Failed to save updated tasks.\n";
        }
        else
        {
            cout << "Task deleted successfully.\n";
        }
    }
    else
    {
        cout << "Task not found.\n";
    }
}

#endif // TODOIST_DELETE_TASKS_H
