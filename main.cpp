#include "task.h"

vector<Task> tasks;

int main() {

    loadTasks();

    int choice;

    do {

        cout << "\n===== STUDENT TASK MANAGER =====\n";

        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Search Task\n";
        cout << "4. Complete Task\n";
        cout << "5. Delete Task\n";
        cout << "0. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                searchTask();
                break;

            case 4:
                completeTask();
                break;

            case 5:
                deleteTask();
                break;

            case 0:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}