#include<iostream>
using namespace std;
#define MAX 5

int front = -1;
int rear = -1;
int queue[MAX];

int isEmpty() {
    return front == -1 || front > rear;
}

int isFull() {
    return rear == MAX - 1;
}

void enqueue(int a) {
    if (isFull()) {
        cout << "Queue is overflow!\n";
    } else {
        if (isEmpty()) {
            front = 0;
        }
        queue[++rear] = a;
        cout << a << " enqueued to queue\n";
    }
}

int dequeue() {
    if (isEmpty()) {
        cout << "Queue is underflow!\n";
        return -1;
    } else {
        int item = queue[front++];
        return item;
    }
}

int peek() {
    if (isEmpty()) {
        cout << "Queue is empty!\n";
        return -1;
    } else {
        return queue[front];
    }
}

void show() {
    if (isEmpty()) {
        cout << "Queue is empty!\n";
    } else {
        for (int i = front; i <= rear; i++) {
            cout << " |" << queue[i] << "| ";
        }
        cout << endl;
    }
}

int main() {
    int choice, a;
    while (true) {
        cout << "\t\t(1)enqueue  (2)dequeue  (3)peek  (4)show  (5)exit\n>> ";
        cin >> choice;
        switch (choice) {
            case 1:
                if (isFull()) {
                    cout << "Queue is overflow!\n";
                } else {
                    cout << "Enter value: ";
                    cin >> a;
                    enqueue(a);
                }
                break;
            case 2:
                if (isEmpty()) {
                    cout << "Queue is underflow!\n";
                } else {
                    cout << dequeue() << " is dequeued\n";
                }
                break;
            case 3:
                if (!isEmpty()) {
                    cout << peek() << " is at the front\n";
                } else {
                    cout << "Queue is empty!\n";
                }
                break;
            case 4:
                show();
                break;
            case 5:
                cout << "Thank you for visiting us..\n";
                return 0;
            default:
                cout << "Invalid choice, try again...\n";
        }
    }
    return 0;
}
