#include<iostream>
using namespace std;

struct node{
    int data;
    node *next;
};

node *head = NULL;

class stk{
public:
    void push(int);
    void pop();
    void peak();
};
void stk :: push(int data){
    node *top = new node();
    top->data = data;
    top->next = head;
    head = top;
}

void stk :: pop(){
    node *temp = head,*temp1 = head;
    temp = temp->next;
    head = temp;
    delete temp1;
}

void stk :: peak(){
    node *last = head;
    int count=0;
    cout << last->data;
    cout << endl;
}

int main() {
    stk s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.peak();
    s.pop();
    s.peak();
    return 0;
}