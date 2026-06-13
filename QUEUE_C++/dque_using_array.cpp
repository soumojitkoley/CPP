#include<iostream>
using namespace std;
#define MAX 10

class queue{
    int front;
    int rear;
    int arr[MAX];
    public:
    queue(){
        front = -1;
        rear = 0;
    }
    void enqueue(int);
    void enqueue_beg(int);
    void dequeue();
    void dequeue_end();
    void f();
    void r();
    void display();
    void get_size();
};
void queue :: enqueue(int data){
    if (rear == MAX - 1) {
            cout << "Deque is full from rear" << endl;
            return;
        }
        if (front == -1) {
            front = rear = 0;
        }
        else {
            rear++;
        }
        arr[rear] = data;
}

void queue :: enqueue_beg(int data){
    if (front == 0) {
            cout << "Deque is full from front" << endl;
            return;
        }
        if (front == -1) {
            front = rear = 0;
        }
        else {
            front--;
        }
        arr[front] = data;
}

void queue :: dequeue(){
    if (front == -1) {
            cout << "Deque is empty from front" << endl;
            return;
        }
        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            front++;
        }
        
}

void queue :: dequeue_end(){
   if (rear == -1) {
            cout << "Deque is empty from rear" << endl;
            return;
        }
        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            rear--;
        }
}

void queue :: f(){
    if (front == -1) {
            cout << "Deque is empty from front" << endl;
        }
    else{
        cout << "the front or first element : " << arr[front] << endl;
    }
    
}
void queue :: r(){
     if (rear == -1) {
            cout << "Deque is empty from rear" << endl;
        }
    else{
        cout << "the rear or last element : " << arr[rear] << endl;
    }
}
void queue :: display(){
    if (front == -1) {
            cout << "Deque is empty" << endl;
            return;
        }
        cout << "Deque elements are: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
}
void queue :: get_size(){
    if(front == rear){
        cout << "queue underflow" << endl;
    }
    else{
        cout << "size of queue is : " << (rear - front)  << endl;
    }
}
int main() {
    queue q;

    int choice, value;

    do {
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Enqueue begin" << endl;
        cout << "4. Dequeue end" << endl;
        cout << "5. Front element" << endl;
        cout << "6. Rear element" << endl;
        cout << "7. Display" << endl;
        cout << "8. Size of queue" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 0:
                cout << "Exiting program..." << endl;
                break;
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                q.enqueue(value);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                cout << "Enter value to enqueue at beg : ";
                cin >> value;
                q.enqueue_beg(value);
                break;
            case 4:
                q.dequeue_end();
                break;
            case 5:
                q.f();
                break;
            case 6:
                q.r();
                break;
            case 7:
                q.display();
                break;
            case 8:
                q.get_size();
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
                break;
        }
    } while (choice != 0);

    return 0;
}