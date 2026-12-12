#include "task.h"

void addTask() {

    Task t;

    if (tasks.empty())
        t.id = 1;
    else
        t.id = tasks.back().id + 1;

    cout << "\nEnter Task Title: ";

    cin.ignore();
    getline(cin, t.title);

    t.completed = false;

    tasks.push_back(t);

    saveTasks();

    cout << "\nTask Added Successfully!\n";
}