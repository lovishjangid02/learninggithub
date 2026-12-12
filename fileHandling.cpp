#include "task.h"
#include <fstream>

void saveTasks() {

    ofstream file("tasks.txt");

    for (int i = 0; i < tasks.size(); i++) {

        file << tasks[i].id << endl;
        file << tasks[i].title << endl;
        file << tasks[i].completed << endl;
    }

    file.close();
}


void loadTasks() {

    ifstream file("tasks.txt");

    if (!file)
        return;

    Task t;

    while (file >> t.id) {

        file.ignore();

        getline(file, t.title);

        file >> t.completed;

        tasks.push_back(t);
    }

    file.close();
}