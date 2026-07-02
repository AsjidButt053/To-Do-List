#ifndef TODOIST_READ_TASKS_H
#define TODOIST_READ_TASKS_H

#include <iostream>
#include <string>
#include <fstream>
#include "create.h"

using namespace std;

const int MAX_TASKS = 100;

bool readTask(Create_a_task tasks[], int &taskCount)
{
    ifstream file("Tasks.txt");
    if (!file.is_open())
    {
        cerr << "Unable to open file for reading.\n";
        
        return false;
    }

    taskCount = 0;
    while (taskCount < MAX_TASKS && getline(file, tasks[taskCount].name))
    {
        getline(file, tasks[taskCount].description);
        getline(file, tasks[taskCount].date);
        getline(file, tasks[taskCount].time);
        file >> tasks[taskCount].priority;
        file.ignore();
        taskCount++;
    }

    file.close();
    return true;
}

#endif // TODOIST_READ_TASKS_H
