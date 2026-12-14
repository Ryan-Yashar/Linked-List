#include "Node.h"

Node::Node(Student* student) : student(student) {}

Node* Node::getNext() {
  return this->next;
}

void Node::setNext(Node* node) {
  this->next = node;
}
