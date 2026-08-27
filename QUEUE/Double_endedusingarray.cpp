#include <iostream>
using namespace std;

#define SIZE 5

class Queue
{
    int arr[SIZE];
    int front, rear;

public:

    Queue()
    {
        front = -1;
        rear = -1;
    }

    bool isEmpty()
    {
        return front == -1;
    }

    bool isFull()
    {
        return (front == 0 && rear == SIZE - 1) ||
               (front == rear + 1);
    }

    // Enqueue from Front
    void enqueueFront(int value)
    {
        if (isFull())
        {
            cout << "Deque is Full\n";
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
        }
        else if (front == 0)
        {
            front = SIZE - 1;
        }
        else
        {
            front--;
        }

        arr[front] = value;
    }

    // Enqueue from Rear
    void enqueueRear(int value)
    {
        if (isFull())
        {
            cout << "Deque is Full\n";
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
        }
        else if (rear == SIZE - 1)
        {
            rear = 0;
        }
        else
        {
            rear++;
        }

        arr[rear] = value;
    }

    // Dequeue from Front
    void dequeueFront()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty\n";
            return;
        }

        cout << "Deleted from Front: "
             << arr[front] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (front == SIZE - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }

    // Dequeue from Rear
    void dequeueRear()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty\n";
            return;
        }

        cout << "Deleted from Rear: "
             << arr[rear] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear == 0)
        {
            rear = SIZE - 1;
        }
        else
        {
            rear--;
        }
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty\n";
            return;
        }

        cout << "Deque: ";

        int i = front;

        while (true)
        {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % SIZE;
        }

        cout << endl;
    }
};

int main()
{
    Queue d;

    d.enqueueRear(10);
    d.enqueueRear(20);
    d.enqueueFront(5);
    d.enqueueFront(2);

    d.display();

    d.dequeueFront();
    d.display();

    d.dequeueRear();
    d.display();

    d.enqueueRear(30);
    d.enqueueFront(1);

    d.display();

    return 0;
}