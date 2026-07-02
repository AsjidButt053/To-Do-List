#include <iostream>
#include "create.h"
#include "read.h"
#include "update.h"
#include "search.h"
#include "delete.h"

using namespace std;

int main()
{
    Create_a_task tasks[MAX_TASKS];
    int taskCount = 0;
    char choice;

    do
    {
        cout << "********************Welcome to To Do list********************\n";
        cout << "1. Create Task\n";
        cout << "2. Update Task\n";
        cout << "3. Search Task\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case '1':
        {
            Create_a_task newTask;
            create(newTask);
            break;
        }
        case '2':
        {
            if (readTask(tasks, taskCount))
            {
                update(tasks, taskCount);
            }
            break;
        }
        case '3':
        {
            if (readTask(tasks, taskCount))
            {
                searchTask(tasks, taskCount);
            }
            break;
        }
        case '4':
        {
            if (readTask(tasks, taskCount))
            {
                deleteTask(tasks, taskCount);
            }
            break;
        }
        case '5':
        {
            cout << "Exiting...\n";
            break;
        }
        default:
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != '5');

    return 0;
}
