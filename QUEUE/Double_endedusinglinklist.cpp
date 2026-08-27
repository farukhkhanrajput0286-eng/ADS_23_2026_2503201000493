#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

class Deque
{
    Node* front;
    Node* rear;

public:

    Deque()
    {
        front = NULL;
        rear = NULL;
    }

    // Insert from front
    void enqueueFront(int value)
    {
        Node* newNode = new Node(value);

        if (front == NULL)
        {
            front = rear = newNode;
        }
        else
        {
            newNode->next = front;
            front = newNode;
        }
    }

    // Insert from rear
    void enqueueRear(int value)
    {
        Node* newNode = new Node(value);

        if (rear == NULL)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    // Delete from front
    void dequeueFront()
    {
        if (front == NULL)
        {
            cout << "Deque is Empty" << endl;
            return;
        }

        Node* temp = front;

        cout << "Deleted from Front: "
             << temp->data << endl;

        front = front->next;

        if (front == NULL)
        {
            rear = NULL;
        }

        delete temp;
    }

    // Delete from rear
    void dequeueRear()
    {
        if (rear == NULL)
        {
            cout << "Deque is Empty" << endl;
            return;
        }

        if (front == rear)
        {
            cout << "Deleted from Rear: "
                 << rear->data << endl;

            delete rear;
            front = rear = NULL;
            return;
        }

        Node* temp = front;

        while (temp->next != rear)
        {
            temp = temp->next;
        }

        cout << "Deleted from Rear: "
             << rear->data << endl;

        delete rear;

        rear = temp;
        rear->next = NULL;
    }

    // Display
    void display()
    {
        if (front == NULL)
        {
            cout << "Deque is Empty" << endl;
            return;
        }

        Node* temp = front;

        cout << "Deque: ";

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main()
{
    Deque d;

    d.enqueueRear(10);
    d.enqueueRear(20);
    d.enqueueFront(5);
    d.enqueueFront(2);

    d.display();

    d.dequeueFront();
    d.display();

    d.dequeueRear();
    d.display();

    d.enqueueFront(1);
    d.enqueueRear(30);

    d.display();

    return 0;
}