#include<iostream>
using namespace std;
#define MAX 10

class queue{
    int front;
    int rear;
    int arr[MAX];
    public:
    queue(){
        front = 0;
        rear = 0;
    }
    void enqueue(int);
    void dequeue();
    void f();
    void r();
    void display();
    void get_size();
};
void queue :: enqueue(int data){
    if(rear == MAX)
        cout << "queue overflow" << endl;
    else{
        cout << data << " added to the queue" << endl;
        arr[rear] = data;
        rear++;
    }
}

void queue :: dequeue(){
    if(front == rear)
        cout << "queue underflow" << endl;
    else{
        //arr[front] = -1;
        front++;
        if(front == rear){
            front=rear=0;
        }
    }
}

void queue :: f(){
    if(front == rear){
        cout << "queue underflow" << endl;
    }
    else{
        cout << "the front or first element : " << arr[front] << endl;
    }
    
}
void queue :: r(){
    if(front == rear){
        cout << "queue underflow" << endl;
    }
    else{
        cout << "the rear or last element : " << arr[rear-1] << endl;
    }
}
void queue :: display(){
    if(front == rear){
        cout << "queue underflow" << endl;
    }
    else{
        cout << "queue elements are : " << endl;
        for(int i=front;i<rear;i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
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
        cout << "3. Front element" << endl;
        cout << "4. Rear element" << endl;
        cout << "5. Display" << endl;
        cout << "6. Size of queue" << endl;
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
                q.f();
                break;
            case 4:
                q.r();
                break;
            case 5:
                q.display();
                break;
            case 6:
                q.get_size();
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
                break;
        }
    } while (choice != 0);

    return 0;
}