#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct node {
  int data;
  node *next;
};

void insert(int num, node *&curr) {
  node *newNode = new node();
  newNode->data = num;
  newNode->next = curr;
  curr = newNode;
}

void insert(node *&curr, vector<int> rev) {
  for(int i = 0; i < rev.size(); i++) {
    node *newNode = new node();
    newNode->data = rev[i];
    newNode->next = curr;
    curr = newNode;
  }
}

void display(node *curr) {
  node *temp = curr;

  while(temp != NULL) {
    cout << temp->data << " ";
    temp = temp->next;
  }
  cout << endl;
}

vector<int> mergeLL(node *curr1, node *curr2) {
  node *temp1 = curr1;
  node *temp2 = curr2;
  vector<int> v;

  while(temp1 != NULL) {
    v.push_back(temp1->data);
    temp1 = temp1->next;
  }

  while(temp2 != NULL) {
    v.push_back(temp2->data);
    temp2 = temp2->next;
  }

  sort(v.begin(), v.end(), greater<int>());

  return v;
}


int main() {

  node *head = NULL;
  node *head2 = NULL;
  node *result = NULL;


  insert(5, head);
  insert(3, head);
  insert(1, head);
  display(head);

  insert(6, head2);
  insert(4, head2);
  insert(2, head2);
  display(head2);

  vector<int> rev = mergeLL(head, head2);

  insert(result, rev);
  display(result);
  
  return 0; 
}