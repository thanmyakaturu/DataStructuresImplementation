#include <iostream>
using namespace std;

class Queue {
private:
    int arr[100];
    int front, rear;

public:
    Queue() {
        front = 0;
        rear = -1;
    }

 
    void insert(int value) {
        if (rear == 99) {
            cout << "Queue Overflow!" << endl;
            return;
        }
        arr[++rear] = value;
        cout << value << " inserted into queue." << endl;
    }

    void remove() {
        if (front > rear) {
            cout << "Queue Underflow!" << endl;
            return;
        }
        cout << arr[front] << " deleted from queue." << endl;
        front++;
    }

    void search(int value) {
        for (int i = front; i <= rear; i++) {
            if (arr[i] == value) {
                cout << value << " found in queue." << endl;
                return;
            }
        }
        cout << value << " not found." << endl;
    }

    void display() {
        if (front > rear) {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Queue Elements: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;

    q.insert(5);
    q.insert(10);
    q.insert(15);

    q.display();

    q.search(10);

    q.remove();

    q.display();

    return 0;
}