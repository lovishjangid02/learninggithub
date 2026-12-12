#include "task.h"

void viewTasks() {

    if (tasks.empty()) {

        cout << "\nNo Tasks Available!\n";
        return;
    }

    cout << "\n------ ALL TASKS ------\n";

    for (int i = 0; i < tasks.size(); i++) {

        cout << "\nID: " << tasks[i].id;

        cout << "\nTitle: " << tasks[i].title;

        if (tasks[i].completed)
            cout << "\nStatus: Completed\n";
        else
            cout << "\nStatus: Pending\n";
    }
}