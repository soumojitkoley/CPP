using namespace std;
#include<iostream>
#define MAX 30
class stk{
private:
    int top=-1;
    int arr[MAX];
public:
    void push(int);
    void pop();
    void peak();
    void is_empty();
    void get_size();
    void display();
};

void stk :: push(int data){
    if(top == MAX - 1){
        cout << "stack is full" << endl;
    }
    else{
        top++;
        arr[top] = data;
    }
}

void stk :: pop(){
    if(top == -1){
        cout << "stack is empty" << endl;
    }
    else{
        top--;
    }
}

void stk :: peak(){
    if(top == -1){
        cout << "stack is empty" << endl;
    }
    else{
        cout << "peak element is : " << arr[top] << endl;
    }
}

void stk ::is_empty(){
    if(top == -1){
        cout << "stack is empty" << endl;
    }
    else{
        cout << "stack is not empty" << endl;
    }
}

void stk :: get_size(){
    if(top == -1){
        cout << "stack is empty" << endl;
    }
    else{
        cout << "size of stack is " << top+1 << endl;
    }
}

void stk :: display(){
    if(top == -1){
        cout << "stack is empty" << endl;
    }
    else{
        for(int i=top;i>=0;i--){
            cout << arr[i] << endl;
        }
        cout << endl;
    }
}

int main(){
    stk s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    
    s.peak();
    s.pop();
    s.peak();
    s.is_empty();
    s.pop();
    s.pop();
    s.is_empty();
    s.get_size();
    s.display();
}