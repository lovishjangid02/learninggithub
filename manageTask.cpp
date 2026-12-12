#include "task.h"

void searchTask() {

    int id;

    cout << "\nEnter Task ID: ";
    cin >> id;

    for (int i = 0; i < tasks.size(); i++) {

        if (tasks[i].id == id) {

            cout << "\nTask Found!\n";
            cout << "Title: " << tasks[i].title << endl;

            return;
        }
    }

    cout << "\nTask Not Found!\n";
}


void completeTask() {

    int id;

    cout << "\nEnter Task ID: ";
    cin >> id;

    for (int i = 0; i < tasks.size(); i++) {

        if (tasks[i].id == id) {

            tasks[i].completed = true;

            saveTasks();

            cout << "\nTask Completed Successfully!\n";

            return;
        }
    }

    cout << "\nTask Not Found!\n";
}


void deleteTask() {

    int id;

    cout << "\nEnter Task ID: ";
    cin >> id;

    for (int i = 0; i < tasks.size(); i++) {

        if (tasks[i].id == id) {

            tasks.erase(tasks.begin() + i);

            saveTasks();

            cout << "\nTask Deleted Successfully!\n";

            return;
        }
    }

    cout << "\nTask Not Found!\n";
}