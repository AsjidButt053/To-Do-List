

#ifndef TODOIST_SEARCH_H
#define TODOIST_SEARCH_H

#endif // TODOIST_SEARCH_H
#ifndef TODOIST_SEARCH_TASKS_H
#define TODOIST_SEARCH_TASKS_H

#include "create.h"
#include "read.h"

void searchTask(Create_a_task tasks[], int taskCount)
{
    string nameToSearch;
    cout << "Enter the name of the task to search: ";
    getline(cin, nameToSearch);

    bool found = false;
    for (int i = 0; i < taskCount; ++i)
    {
        if (tasks[i].name == nameToSearch)
        {
            cout << "Task found:\n";
            cout << "Name: " << tasks[i].name << "\n";
            cout << "Description: " << tasks[i].description << "\n";
            cout << "Date: " << tasks[i].date << "\n";
            cout << "Time: " << tasks[i].time << "\n";
            cout << "Priority: " << tasks[i].priority << "\n";
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Task not found.\n";
    }
}

#endif // TODOIST_SEARCH_TASKS_H
