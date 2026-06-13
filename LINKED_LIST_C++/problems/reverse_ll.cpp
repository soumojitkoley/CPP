#include<iostream>
#include<stack>
#include<queue>
#include<algorithm>
using namespace std;

struct node {
  int data;
  node *next;
};

void insert(node *&c, int num) {
  node *newNode = new node();
  newNode->data = num;
  newNode->next = c;
  c = newNode;
}

void display(node *c) {
  node *curr = c;

  while(curr != NULL) {
    cout << curr->data << " ";
    curr = curr->next;
  }
  cout << endl;
}

void reverseLL(node *head, node *&new_head) {
  queue<int> s;
  node *curr = head;
  while(curr != NULL) {
    s.push(curr->data);
    curr = curr->next;
  }

  // reverse(s.begin(), s.end());

  while(!s.empty()) {
    insert(new_head, s.front());
    // cout << s.top();
    s.pop();
  }
}

int main() {
  node *head = NULL;
  node *new_head = NULL;
  insert(head, 5);
  insert(head, 4);
  insert(head, 3);
  insert(head, 2);
  insert(head, 1);
  display(head);
  reverseLL(head, new_head);
  display(new_head);
  return 0;
}