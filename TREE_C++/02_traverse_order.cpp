#include<iostream>
#include<queue>
using namespace std;

struct node {
    public:
    int data;
    node *left;
    node *right;

    node(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

class binaryTree {
    public:

    void preOrder(node *root) {
        if(root == NULL) return;
        cout << root->data << " ";
        preOrder(root->left);
        preOrder(root->right);
    }

    void inOrder(node *root) {
        if(root == NULL) return;
        inOrder(root->left);
        cout << root->data << " ";
        inOrder(root->right);
    }

    void postOrder(node *root) {
        if(root == NULL) return;
        postOrder(root->left);
        postOrder(root->right);
        cout << root->data << " ";
    }

    void levelOrder(node *root) {
        queue<node*> q;
        q.push(root);
        int count = 0;
        while(!q.empty()) {
            int size = q.size();
            for(int i = 0; i < size; i++) {
                node *temp = q.front();
                q.pop();
                if(temp->left) q.push(temp->left);
                if(temp->right) q.push(temp->right);
                cout << temp-> data << " ";
            }
            cout << endl;
            count++;
        }
        cout << count;
    }
};

int main() {
    node *root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);

    binaryTree bt;

    bt.preOrder(root);
    cout << endl;
    bt.inOrder(root);
    cout << endl;
    bt.postOrder(root);
    cout << endl;
    bt.levelOrder(root);

    return 0;
}