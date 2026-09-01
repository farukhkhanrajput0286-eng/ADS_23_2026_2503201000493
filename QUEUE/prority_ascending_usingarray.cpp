#include <iostream>
using namespace std;

class PriorityQueue {
    int arr[100];
    int size;

public:
    PriorityQueue() {
        size = 0;
    }

    // Insert element
    void enqueue(int x) {
        int i = size - 1;

        // Shift larger elements to the right
        while (i >= 0 && arr[i] > x) {
            arr[i + 1] = arr[i];
            i--;
        }

        arr[i + 1] = x;
        size++;
    }

    // Delete highest priority element
    void dequeue() {
        if (size == 0) {
            cout << "Priority Queue is Empty\n";
            return;
        }

        cout << "Deleted: " << arr[0] << endl;

        // Shift elements left
        for (int i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        size--;
    }

    // Display
    void display() {
        if (size == 0) {
            cout << "Priority Queue is Empty\n";
            return;
        }

        cout << "Priority Queue: ";

        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.enqueue(40);
    pq.enqueue(10);
    pq.enqueue(30);
    pq.enqueue(20);

    pq.display();

    pq.dequeue();
    pq.display();

    return 0;
}
   
  ///   PRIORITY QUEUE USING LINKLIST
         #include <iostream>
using namespace std;

class PriorityQueue {
    struct Node {
        int data;
        Node* next;
    };

    Node* front;

public:
    PriorityQueue() {
        front = NULL;
    }

    void enqueue(int x) {
        Node* newNode = new Node;
        newNode->data = x;
        newNode->next = NULL;

        // Insert at beginning if queue is empty
        // or x is smaller than first element
        if (front == NULL || x < front->data) {
            newNode->next = front;
            front = newNode;
            return;
        }

        Node* temp = front;

        // Find correct position
        while (temp->next != NULL && temp->next->data <= x) {
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    void dequeue() {
        if (front == NULL) {
            cout << "Priority Queue is Empty\n";
            return;
        }

        Node* temp = front;
        cout << "Deleted: " << temp->data << endl;

        front = front->next;
        delete temp;
    }

    void display() {
        Node* temp = front;

        cout << "Priority Queue: ";

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.enqueue(40);
    pq.enqueue(10);
    pq.enqueue(30);
    pq.enqueue(20);

    pq.display();

    pq.dequeue();
    pq.display();

    return 0;
}