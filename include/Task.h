#ifndef TASK_H
#define TASK_H

#include <string>

class Task {
private:
    std::string title;
    bool completed;

public:
    Task(std::string _title, bool _completed = false);

    bool operator==(const Task& other) const;

    std::string get_title() const;
    bool is_completed() const;
    void set_completed(bool value);
};

#endif