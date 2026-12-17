#pragma once

#include "String.h"

class Student {
  private:
    int id;
    double GPA;
    String name;
  public:
    Student(int id, double GPA, String name) : id(id), GPA(GPA), name(name) {}
    void printStudent() {
      cout << this->GPA << this->id << this->name;
    }
    ~Student() = default;
};
