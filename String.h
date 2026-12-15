//single char in a string. 
class String {
  private:
    char atNode;
    String* nextNode = nullptr;
    String* previousNode;
    String* firstNode;
  public:
    String(String* firstNode, String* previousNode, char atNode) : firstNode(firstNode), previousNode(previousNode), atNode(atNode) {}
    void setNext(String* nextNode) : nextNode(nextNode) {}
    String* first() {
      return this->firstNode;
    }
    String* next() {
      return this->nextNode;
    }
    String* previous() {
      return this->previousNode;
    }
    String* nodeAt(int pos) {
      String* current = this->getFirst();
      for (int i = 0; i<pos; i++) {
        current = current->next();
      }
    }
    char charAt(int pos) {
      return nodeAt(pos)->getChar();
    }
    char getChar() {
      return this->atNode;
    }
};
ostream& operator<<(ostream os, const String* string) {
  current = string->first();
  while (string->next() != nullptr) {
    current = current->next();
    os << current->getChar();
  }
  return os;
}
