# Console Task Manager (Custom Template Linked List)

A console-based Task Manager application written in C++ that allows users to create, manage, track, and persist tasks. 

Instead of using standard STL containers (like `std::vector` or `std::list`), this project implements a **custom, generic single-linked list from scratch**. This was done to demonstrate a deep understanding of manual memory management, templates, and pointers — core skills required for low-level software development.

---

## Key Features

***Handwritten Template Linked List:** A custom generic `Linked_List<T>` structure that manages nodes dynamically.
***Manual Memory Management:** Explicit pointer handling (`new` / `delete`) with full cleanup in the destructor to prevent memory leaks.
***Encapsulated Task Object:** A dedicated `Task` class utilizing OOP concepts (encapsulation, operator overloading, and const-correctness).
***Data Persistence (File I/O):** Saves the current state of tasks to a local file (`saves.txt`) and parses them back upon startup.
***Action History Tracking:** Uses a separate instance of the linked list (`Linked_List<int>`) to track user menu choices dynamically during runtime.

---

## Tech Stack & Concepts Applied

***Language:** C++11 (and higher)
***Templates:** Generic programming to allow the linked list to store any data type (`Task`, `int`, etc.).
***Operator Overloading:** Custom implementation of `operator[]` for element indexing and `operator==` for object comparison.
***Const Correctness:** Proper use of `const` methods to guarantee read-only operations where applicable.

---

## Project Structure


console-task-manager/
├── include/
│   ├── Linked_List.h  # Custom generic linked list declaration and implementation
│   └── Task.h         # Task class declaration
├── src/
│   ├── Task.cpp       # Task class methods implementation
│   └── main.cpp       # Application entry point & console UI loop
├── .gitignore         # Filters out build artifacts (.vs, x64, debug, etc.)
└── README.md          # Project documentation


## How to Build and Run

### Prerequisites
Make sure you have a modern C++ compiler installed (GCC/MinGW, Clang, or MSVC) that supports at least C++11.

### Compilation via Command Line (GCC/G++)
Navigate to the project root directory (`console-task-manager/`) and run the following command to compile all files together:

bash
g++ -I include src/Task.cpp src/main.cpp -o task_manager

### Running the Application
***After successful compilation, run the generated executable:
On Windows:
task_manager.exe

On Linux/MacOS:
./task_manager