#ifndef TODOIST_CREATE_TASK_H
#define TODOIST_CREATE_TASK_H

#include <iostream>
#include <string>
#include <fstream>

using namespace std;

struct Create_a_task
{
    string name = "Lorem";
    string description = "Lorem spin";
    string date = "00-00-0000";
    string time = "00-00-00";
    int priority = 0;
};

void create(Create_a_task &task)
{
    cout << "Enter Name of the task: ";
    getline(cin, task.name);

    cout << "Enter Task Description: ";
    getline(cin, task.description);

    cout << "Enter date for the task: ";
    getline(cin, task.date);

    cout << "Enter Time for the task: ";
    getline(cin, task.time);

    cout << "Enter priority for the task: ";
    cin >> task.priority;
    cin.ignore();

    ofstream file("Tasks.txt",ios::app);
    if (file.is_open())
    {
        file << task.name << "\n"
             << task.description << "\n"
             << task.date << "\n"
             << task.time << "\n"
             << task.priority << "\n";
        file.close();
    }
    else
    {
        cerr << "Unable to open file for writing.\n";
    }
}

#endif // TODOIST_CREATE_TASK_H
