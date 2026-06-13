#include<iostream>
#include<memory>
using namespace std;

struct node {
    struct node *prev;
    int data;
    struct node *next;
};
class linkedlist{
private:
    struct node *head = nullptr;
public:
    void insert(int);
    void print_list();
};

void linkedlist :: insert(int data){
    struct node *new_node = new node();
    new_node->data = data;
    new_node->prev = nullptr;
    new_node->next = head;
    if((head) != nullptr){
        (head)->prev = new_node;
    }
    head = new_node;
}
void linkedlist :: print_list(){
    struct node *start = head,*end=nullptr;
    cout << "first to last : " << endl;
    while(head != nullptr){
        end = head;
        cout << head->data << "  ";
        head = head->next;
    }
    cout << endl;
    cout << "last to first : " << endl;
    while(end != nullptr){
        cout << end->data << "  ";
        end = end->prev;
    }
}
int main() {
    struct node *head = nullptr;
    linkedlist ll;
    ll.insert(10);
    ll.insert(20);
    ll.insert(30);
    ll.insert(40);

    ll.print_list();
    return 0;
}