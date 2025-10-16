#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

const string password = "Ghanshyam";
const string filename = "tasks.txt";

// Login check
bool login() {
    string input;
    cout << "Enter password: ";
    cin >> input;
    return input == password;
}

// Load tasks from file
void loadTasks(vector<string>& tasks, vector<bool>& status) {
    ifstream file(filename);
    if (!file) return; // if file doesn't exist, skip loading

    string line, done;
    while (getline(file, line, '|') && getline(file, done)) {
        tasks.push_back(line);
        status.push_back(done == "1");
    }
    file.close();
}

// Save tasks to file
void saveTasks(const vector<string>& tasks, const vector<bool>& status) {
    ofstream file(filename);
    for (size_t i = 0; i < tasks.size(); ++i) {
        file << tasks[i] << "|" << (status[i] ? "1" : "0") << endl;
    }
    file.close();
}

// Display tasks
void showTasks(const vector<string>& tasks, const vector<bool>& status) {
    if (tasks.empty()) {
        cout << "No tasks available." << endl;
        return;
    }
    cout << "\nYour To-Do List:\n";
    for (size_t i = 0; i < tasks.size(); ++i) {
        cout << i + 1 << ". " << tasks[i]
             << " [" << (status[i] ? "Done" : "Not Done") << "]" << endl;
    }
    cout << endl;
}

// Add a new task
void addTask(vector<string>& tasks, vector<bool>& status) {
    cin.ignore();
    string task;
    cout << "Enter task description: ";
    getline(cin, task);
    tasks.push_back(task);
    status.push_back(false);
    cout << "Task added successfully.\n";
}

// Mark task as done
void markTask(vector<bool>& status) {
    int index;
    cout << "Enter task number to mark as done: ";
    cin >> index;
    if (index < 1 || index > static_cast<int>(status.size())) {
        cout << "Invalid task number.\n";
        return;
    }
    status[index - 1] = true;
    cout << "Task marked as done.\n";
}

// Delete a task
void deleteTask(vector<string>& tasks, vector<bool>& status) {
    int index;
    cout << "Enter task number to delete: ";
    cin >> index;
    if (index < 1 || index > static_cast<int>(status.size())) {
        cout << "Invalid task number.\n";
        return;
    }
    tasks.erase(tasks.begin() + index - 1);
    status.erase(status.begin() + index - 1);
    cout << "Task deleted.\n";
}

int main() {
    if (!login()) {
        cout << "Incorrect password.\n";
        return 1;
    }

    vector<string> tasks;
    vector<bool> status;
    loadTasks(tasks, status);

    int choice;
    do {
        cout << "\n****** TO-DO LIST ******\n";
        cout << "1. Show tasks\n";
        cout << "2. Add task\n";
        cout << "3. Mark task as done\n";
        cout << "4. Delete task\n";
        cout << "5. Save & Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                showTasks(tasks, status);
                break;
            case 2:
                addTask(tasks, status);
                break;
            case 3:
                markTask(status);
                break;
            case 4:
                deleteTask(tasks, status);
                break;
            case 5:
                saveTasks(tasks, status);
                cout << "Tasks saved. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 5);

    return 0;
}