struct Node {
    int value;
    Node * next;
};

Node * newNode(int val) {
    Node * newNode = new Node;
    newNode ->  value = val;
    newNode -> next = nullptr;
    return newNode;
}

class MyCircularQueue {
    int capacity;
    int size;
    Node * first;
    Node * last;
public:
    MyCircularQueue(int k): capacity(k), size(0) {
        first = nullptr;
        last = nullptr;
    }
    
    bool enQueue(int value) {
        if (isFull()) {
            return false;
        } 
        Node * node = newNode(value);
        if (isEmpty()) {
            first = last = node;
            first -> next = last;
        } else {
            last -> next = node;
            last = node;
        }
        ++size;
        return true;
    }
    
    bool deQueue() {
        if (size == 0) return false;
        Node * delNode = first;
        first = first -> next;
        delete delNode;
        delNode = nullptr;
        --size;
        return true;
    }
    
    int Front() {
        if (size == 0) return -1;
        return first -> value;
    }
    
    int Rear() {
        if (size == 0) return -1;
        return last -> value;
    }
    
    bool isEmpty() {
        return (size == 0);
    }
    
    bool isFull() {
        return (size == capacity);
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */