#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdexcept>

template <typename T>
class Linked_List {
private:
    struct Node {
        Node* p_next;
        T value;
        Node(T _value, Node* _p_next = nullptr) : p_next(_p_next), value(_value) {}
    };

    Node* head;
    int size;

public:
    Linked_List() : head(nullptr), size(0) {}

    ~Linked_List() {
        clear();
    }

    int get_size() const { return size; }

    T& operator[](const int index) {
        if (index < 0) throw std::out_of_range("Negative index");

        int counter = 0;
        Node* current = head;
        while (current != nullptr) {
            if (counter == index) return current->value;
            current = current->p_next;
            counter++;
        }
        throw std::out_of_range("Index out of range");
    }

    void push_front(T value) {
        Node* temp = head;
        head = new Node(value);
        head->p_next = temp;
        size++;
    }

    void push_back(T value) {
        if (head == nullptr) {
            head = new Node(value);
        }
        else {
            Node* current = head;
            while (current->p_next != nullptr) {
                current = current->p_next;
            }
            current->p_next = new Node(value);
        }
        size++;
    }

    void pop_front() {
        if (head != nullptr) {
            Node* temp = head;
            head = head->p_next;
            delete temp;
            size--;
        }
    }

    void pop_back() {
        if (head == nullptr) return;
        if (head->p_next == nullptr) {
            delete head;
            head = nullptr;
            size--;
            return;
        }
        Node* current = head;
        while (current->p_next->p_next != nullptr) {
            current = current->p_next;
        }
        delete current->p_next;
        current->p_next = nullptr;
        size--;
    }

    void remove_first(T _value) {
        if (head == nullptr) return;
        if (head->value == _value) {
            pop_front();
            return;
        }
        Node* current = head;
        while (current->p_next != nullptr) {
            if (current->p_next->value == _value) {
                Node* temp = current->p_next;
                current->p_next = current->p_next->p_next;
                delete temp;
                size--;
                return;
            }
            current = current->p_next;
        }
    }

    bool is_empty() const { return size == 0; }

    void clear() {
        while (size != 0) {
            pop_front();
        }
    }
};

#endif 