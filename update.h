#ifndef TODOIST_UPDATE_TASK_H
#define TODOIST_UPDATE_TASK_H

#include "create.h"
#include "read.h"

bool saveTasks(Create_a_task tasks[], int taskCount)
{
    ofstream file("Tasks.txt", ios::trunc);
    if (!file.is_open())
    {
        cerr << "Unable to open file for writing.\n";
        return false;
    }

    for (int i = 0; i < taskCount; ++i)
    {
        file << tasks[i].name << "\n"
             << tasks[i].description << "\n"
             << tasks[i].date << "\n"
             << tasks[i].time << "\n"
             << tasks[i].priority << "\n";
    }

    file.close();
    return true;
}

void update(Create_a_task tasks[], int taskCount)
{
    string nameToUpdate;
    cout << "Enter the name of the task to update: ";
    getline(cin, nameToUpdate);

    bool found = false;
    for (int i = 0; i < taskCount; ++i)
    {
        if (tasks[i].name == nameToUpdate)
        {
            cout << "Enter new Name of the task: ";
            getline(cin, tasks[i].name);

            cout << "Enter new Task Description: ";
            getline(cin, tasks[i].description);

            cout << "Enter new date for the task: ";
            getline(cin, tasks[i].date);

            cout << "Enter new Time for the task: ";
            getline(cin, tasks[i].time);

            cout << "Enter new priority for the task: ";
            cin >> tasks[i].priority;
            cin.ignore();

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
            cout << "Task updated successfully.\n";
        }
    }
    else
    {
        cout << "Task not found.\n";
    }
}

#endif // TODOIST_UPDATE_TASK_H
