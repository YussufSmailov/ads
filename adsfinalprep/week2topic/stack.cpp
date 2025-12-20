class Stack {
    public:
    Node *top;
    int sz;

    Stack() {
        top = NULL;
        sz = 0;
    }

    void push(int data) {
        Node *node = new Node(data);
        node->next = top;
        top = node;
        sz++;
    }

    void pop() {
        if (top != NULL) {
            Node*temp=top;
            top = top->next;
            sz--;
            delete temp;
        }
    }
    int peek(){
        return top->data;
    }

    int size() {
        return this->sz;
    }

    bool empty() {
        return (sz == 0);
    }
};