#include <iostream>
#include <string>
#include <fstream>
#include "Task.h"
#include "Linked_List.h"

using namespace std;

string show_menu() {
    return "1.Add a task\n2.Show tasks\n3.Save\n4.Upload\n0.Exit\n\nChoose an option: ";
}

int main() {
    Linked_List<Task> lst;
    Linked_List<int> history;

    while (true) {
        cout << show_menu();
        int choice;
        cin >> choice;
        history.push_back(choice);

       
        if (choice < 0 || choice > 4) {
            cout << "This option does not exist. Try again.\n";
            continue;
        }

        system("cls");

        switch (choice) {
        case 1: {
            cout << "\nInput your task's name\n";
            string title;
            cin.ignore();
            getline(cin, title);
            lst.push_back(Task(title));
            break;
        }
        case 2: {
            cout << endl;
            for (int i = 0; i < lst.get_size(); i++) {
                cout << i + 1 << ". " << lst[i].get_title() << "\n";
            }
            if (lst.is_empty()) {
                cout << "No tasks yet.\n";
                break;
            }

            cout << "\n\n1. select a task and tag as completed\n2. delete selected task\n0. exit\n";
            int sub_choice;
            cin >> sub_choice;

            if (sub_choice == 0) break;

            cout << "Enter task number: ";
            int task_num;
            cin >> task_num;
            int index = task_num - 1; 

            if (index < 0 || index >= lst.get_size()) {
                cout << "Invalid task number!\n";
                break;
            }

            if (sub_choice == 1) {
                lst[index].set_completed(true);
                cout << "Task marked as completed.\n";
            }
            if (sub_choice == 2) {
                lst.remove_first(lst[index]);
                cout << "Task deleted.\n";
            }
            break;
        }
        case 3: {
            
            ofstream file("saves.txt");
            if (!file) {
                cerr << "\nError: File could not be opened\n";
                break;
            }
            for (int i = 0; i < lst.get_size(); i++) {
                file << lst[i].get_title() << ";" << (lst[i].is_completed() ? 1 : 0) << endl;
            }
            cout << "\nData was saved\n";
            file.close();
            break;
        }
        case 4: {
            ifstream file("saves.txt");
            if (!file) {
                cerr << "\nNo data to upload\n";
                break;
            }

            
            lst.clear();

            string line;
            while (getline(file, line)) {
                size_t pos = line.find(';');
                if (pos != string::npos) {
                    string title = line.substr(0, pos);
                    bool completed = (line.substr(pos + 1) == "1");
                    lst.push_back(Task(title, completed));
                }
            }
            cout << "\nData uploaded successfully\n";
            file.close();
            break;
        }
        case 0: {
            return 0;
        }
        }
    }
    return 0;
}