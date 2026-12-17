#pragma once

#include <cstddef>
#include <iostream>

using namespace std;

class StringNode {
  private:
    char atNode;
    StringNode* nextNode = nullptr;
    StringNode* previousNode;
  public:
    StringNode(StringNode* previousNode, char atNode) : previousNode(previousNode), atNode(atNode) {}
    void setNext(StringNode* next) {
      this->nextNode = next;
    }
    StringNode* next() {
      return this->nextNode;
    }
    StringNode* previous() {
      return this->previousNode;
    }
    char getChar() {
      return this->atNode;
    }
    void setChar(char ch) {
      this->atNode = ch;
    }
    ~StringNode() = default;
};
class String {
  private:
    StringNode* firstNode;
  public:
    String(const char* input) {
      if (input == nullptr || input[0] == '\0') {
        this->firstNode = nullptr;
        return;
      }
      this->firstNode = new StringNode(nullptr, input[0]);
      StringNode* previous;
      StringNode* current = this->firstNode;
      for (size_t i=1; input[i] != '\0'; i++) {
        previous = current;
        current = new StringNode(previous, input[i]);
        previous->setNext(current);
      }
    }
    String(const String& other) {
      if (other.firstNode == nullptr) {
        this->firstNode = nullptr;
        return;
      }
      StringNode* otherCurrent = other.firstNode;

      StringNode* current = new StringNode(nullptr, otherCurrent->getChar());
      StringNode* previous = nullptr;
      this->firstNode = current;
      while (otherCurrent->next() != nullptr) {
        otherCurrent = otherCurrent->next();
        
        previous = current;
        current = new StringNode(previous, otherCurrent->getChar());
        previous->setNext(current);
      }
    }
    int index(StringNode* node) const {
      StringNode* current = this->firstNode;
      for (int i=0; current != nullptr; i++) {
        if (current == node) {
          return i;
        }
        current = current->next();
      }
      return -1;
    }
    char get(int loc) const {
      StringNode* node = this->getNode(loc);
      if (node != nullptr) {
        return node->getChar();
      } else {
        return '\0';
      }
    }
    StringNode* getNode(int loc) const {
      if (loc < 0) {
        return nullptr;
      }
      StringNode* current = this->firstNode;
      for (int i=0; i<loc && current != nullptr; i++) {
        current = current->next();
      }
      return current;
    }
    //takes a StringNode and a char to be found, then returns the StringNode it exists at
    StringNode* getFirst(StringNode* start, char ch) const {
      StringNode* current = start;
      while (current != nullptr) {
        if (current->getChar() == ch) {
          return current;
        }
        current = current->next();
      }
      return nullptr;
    }
    ~String() {
      StringNode* previous = nullptr;
      StringNode* current = this->firstNode;
      while (current != nullptr) {
        previous = current;
        current = current->next();
        delete previous;
      }
    }
};
inline ostream& operator<<(ostream& os, const String& string) {
  StringNode* current = string.getNode(0);
  if (current == nullptr) {
    return os; //no text found
  }
  while (current != nullptr) {
    os << current->getChar();
    current = current->next();
  }
  return os;
}
inline bool operator==(const String& first, const String& second) {
  StringNode* firstCurrent = first.getNode(0);
  StringNode* secondCurrent = second.getNode(0);
  while (firstCurrent != nullptr && secondCurrent != nullptr) {
    if (firstCurrent->getChar() != secondCurrent->getChar()) {
      return false;
    }
    firstCurrent = firstCurrent->next();
    secondCurrent = secondCurrent->next();
  }
  if (firstCurrent == nullptr && secondCurrent == nullptr) {
    return true;
  } else {
    return false;
  }
}
