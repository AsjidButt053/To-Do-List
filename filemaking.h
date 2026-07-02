//
// Created by asjid,ali,haseeb,faizan on 6/1/2024.
//

#ifndef TODOIST_FILEMAKING_H
#define TODOIST_FILEMAKING_H

#endif 

#include <iostream>
#include <fstream>

using namespace std;

void create_a_file()
{
    ofstream file("Tasks.txt", ios::app);

    file.close();
}