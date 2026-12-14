class Node {
  private:
    Node* next;
    Student* student;
  public:
    Node();
    Node* getNext();
    void setNext(Node* node);
    ~Node();
}
