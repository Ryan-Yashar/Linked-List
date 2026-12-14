class Node {
  private:
    Node* next = nullptr;
    Student* student;
  public:
    Node(Student* student);
    Node* getNext();
    void setNext(Node* node);
    ~Node() = default;
}
