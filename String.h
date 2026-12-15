//single char in a string. 
/*behavior:
String myString("hello");
cout << myString; //result: hello
String otherString("hello");
String alsoOtherString("goodbye");
if (myString == otherString) {
  cout << "match"; //matched
}
if (myString == alsoOtherString) {
  cout << "match"; //not matched
}
myString = myString+otherString; //myString == "hellohello"
cout << myString.get(5); //returns 'h'
*/
//this is a single item in a String class
class StringNode {
  private:
    char atNode;
    StringNode* nextNode = nullptr;
    StringNode* previousNode;
  public:
    StringNode(StringNode* previousNode, char atNode) : previousNode(previousNode), atNode(atNode) {}
    void setNext(StringNode* nextNode) : nextNode(nextNode) {}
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
        firstNode = nullptr;
        return;
      }
      firstNode = new StringNode(nullptr, input[0]);
      StringNode* previous;
      StringNode* current = firstNode;
      for (size_t i=1; input[i] != '\0'; i++) {
        previous = current;
        current = new StringNode(previous, input[i]);
        previous->setNext(current);
      }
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
      StringNode* current = firstNode;
      for (int i=0; i<loc && current != nullptr; i++) {
        current = current->next();
      }
      return current;
    }
    ~String() {
      StringNode* current = firstNode;
      while (current != nullptr) {
        previous = current;
        current = current->next();
        delete previous;
      }
    }
}
ostream& operator<<(ostream& os, const String& string) {
  StringNode* current = string->getNode(0);
  if (current == nullptr) {
    return os; //no text found
  }
  while (current != nullptr) {
    os << current->getChar();
    current = current->next();
  }
  return os;
}
