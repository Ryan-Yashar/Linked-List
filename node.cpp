#include "Node.h"

Node::Node(Student* student) : student(student) {}

Node* Node::getNext() {
  return this->next;
}
Student* Node::getStudent() {
  return this->student;
}
void Node::setNext(Node* node) {
  this->next = node;
}
