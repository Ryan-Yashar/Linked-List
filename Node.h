#pragma once

#include "Student.h"

class Node {
  private:
    Node* next = nullptr;
    Student* student;
  public:
    Node(Student* student);
    Node* getNext();
    void setNext(Node* node);
    Student* getStudent();
    ~Node() = default;
};
