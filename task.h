#ifndef TASK_H
#define TASK_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Task
{
    int n;
    string title;
    bool completed;
};

extern vector<Task> tasks;

void addTask();
void viewTasks();
void searchTask();
void completeTask();
void deleteTask();

void saveTasks();
void loadTasks();

#endif