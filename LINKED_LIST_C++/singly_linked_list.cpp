using namespace std;
#include<iostream>
struct node{
    int data;
    struct node *next;
};
int getCurrSize(struct node**);
void menu();
class linkedlist{
    public:
    void insert(int*, struct node**);
    void insertAtEnd(int*, struct node**);
    void insert_pos(int*, int*, struct node**);
    void display(struct node*);
    void delete_beg(struct node**);
    void delete_end(struct node**);
    void delete_pos(int*, struct node**);
    void search(int*, struct node*);
};
void menu(){
    linkedlist ll;
    struct node *head = nullptr;
    bool isTrue = true;
    int ch,element,pos,getSize;
    while(isTrue){
        cout << "-----------------------" << endl;
        cout << "1.insert at begin" << endl;
        cout << "2.insert at end" << endl;
        cout << "3.insert by position" << endl;
        cout << "4.display element" << endl;
        cout << "5.delete at begin" << endl;
        cout << "6.delete at end" << endl;
        cout << "7.delete by position" << endl;
        cout << "8.search element" << endl;
        cout << "9.count total elements" << endl; 
        cout << "10.exit" << endl;
        cout << "----------------------" << endl;
        cout << "Enter your choice : ";
        cin >> ch;
        switch (ch)
        {
        case 1:
            cout << "Enter element : ";
            cin >> element;
            ll.insert(&element,&head);
            break;
        case 2:
            cout << "Enter element : ";
            cin >> element;
            ll.insertAtEnd(&element,&head);
            break;
        case 3:
            cout << "Enter element : ";
            cin >> element;
            cout << "Enter position : ";
            cin >> pos;
            pos--;
            ll.insert_pos(&element,&pos,&head);
            break;
        case 4:
            ll.display(head);
            break;
        case 5:
            ll.delete_beg(&head);
            break;
        case 6:
            ll.delete_end(&head);
            break;
        case 7:
            cout << "enter element position to delete : ";
            cin >> pos;
            ll.delete_pos(&pos,&head);
            break;
        case 8:
            cout << "Enter element to search : ";
            cin >> element;
            ll.search(&element,head);
            break;
        case 9:
            getSize = getCurrSize(&head);
            cout << "Total size of the linked list is : " << getSize << endl;
            break;
        case 10:
            isTrue = false;
            break;
        default:
            cout << "invalid input" << endl;
            break;
        }
    }
}
void linkedlist :: insert(int *data, struct node **head){
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = *data;
    new_node->next = *head;
    *head = new_node;
}
void linkedlist :: insertAtEnd(int *data, struct node **head){
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = *data;
    new_node->next = nullptr;
    if(*head == nullptr){
        *head = new_node;
    }
    else{
        struct node *last_node = *head;
        while(last_node->next != NULL){
            last_node = last_node->next;
        }
        last_node->next = new_node;
    }
}
void linkedlist :: insert_pos(int *data, int *pos, struct node **head){
    int size = 0;
    struct node *n = *head; 
    while(n != NULL){
        n = n->next;
        size++;
    }

    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = *data;
    new_node->next = NULL;

    if (*pos < 0 || *pos > size)
        printf ("Invalid position to insert\n");

    // if its first node
    else if (*pos == 0){
        new_node->next = *head;
        *head = new_node;
    }
    else{
        struct node *temp = *head;

      // traverse till the nth node
        while (--(*pos))
	        temp = temp->next;

      // assign new_node's next to nth node's next
        new_node->next = temp->next;
      // assign nth node's next to this new node
        temp->next = new_node;
      // newNode inserted b/w 3rd and 4th node
    }
}
void linkedlist :: display(struct node *head){
    if(head == nullptr){
        cout << "linked list is empty" << endl;
    }
    struct node *ptr = nullptr;
    ptr = head;
    cout << "elements are : ";
    while(ptr != NULL){
        cout << ptr->data << "  ";
        ptr = ptr->next;
    }
    cout << endl;
}
void linkedlist :: delete_beg(struct node **head){
    struct node *temp = *head;
    struct node *temp1 = *head;
    if(*head == nullptr){
        cout << "linked list is empty" << endl;
        menu();
    }
    temp = temp->next;
    *head = temp;
    delete temp1;
}
void linkedlist :: delete_end(struct node **head){
    if(*head == nullptr){
        cout << "linked list is empty" << endl;
        menu();
    }
    struct node *temp = *head;
    if(temp->next == nullptr){
        delete temp;
        *head = nullptr;
        menu();
    }
    struct node *prev = nullptr;
    while(temp->next != NULL){
        prev = temp;
        temp = temp->next;
    }
    delete temp;
    prev->next = nullptr;
}
void linkedlist :: delete_pos(int *pos,struct node **head){
    if(*head == nullptr){
        cout << "linked list is empty" << endl;
        menu();
    }
    struct node *temp = *head;
    if (*pos == 1) {
        *head = temp->next;
        delete temp; // if deleting the head node, set head to next node and free the deleted node
        menu();
    }
    int i = 1;
    struct node *prev = NULL;
    while (temp != NULL && i != *pos) {
        prev = temp;
        temp = temp->next;
        i++;
    }
    if (temp == NULL) {
        return; // if the position is invalid, do nothing
    }
    prev->next = temp->next;
    free(temp);
}
void linkedlist :: search(int *x, struct node *head){
    int i,flag=0;
    if(head == nullptr){
        cout << "linked list is empty" << endl;
    }
    struct node *ptr = nullptr;
    ptr = head;
    while(ptr != NULL){
        if(ptr->data == *x){
            flag=1;
            break;
        }
        ptr = ptr->next;
        i++;
    }
    (flag == 1) ? cout << "Element found at " << i+1 << " location" << endl : cout << "element not found" << endl;
}
int getCurrSize(struct node **head){
    int size = 0;
    struct node *n = *head; 
    while(n != NULL){
        n = n->next;
        size++;
    }
    return size;
}
int main(){
    while(true){
        menu();
    }
}