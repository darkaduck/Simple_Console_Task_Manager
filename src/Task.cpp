#include "Task.h"

Task::Task(std::string _title, bool _completed) : title(_title), completed(_completed) {}

bool Task::operator==(const Task& other) const {
    return title == other.title;
}

std::string Task::get_title() const {
    return title;
}

bool Task::is_completed() const {
    return completed; 
}

void Task::set_completed(bool value) {
    completed = value;
}