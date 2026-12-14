class Node {
  private:
    Node* next = nullptr;
    Student* student;
  public:
    Node();
    Node* getNext();
    void setNext(Node* node);
    ~Node() = default;
}
