#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int item){
        data = item;
        left = NULL;
        right = NULL;
    }
};
Node* insert(Node* node, int x){
    if(node == NULL){
        return new Node(x);
    }
    if(node->data == x){
        return node;
    }
    if(node->data > x){
       node->left = insert(node->left,x);
    }else{
       node->right = insert(node->right,x);
    }
    return node;
}
bool search(Node* node, int x){
        if(node == NULL){
        return false;
    }
    if(node->data == x){
        return true;
    }
    if(node->data > x){
       return search(node->left,x);
    }else{
        return search(node->right,x);
    }
}
void inorder(Node* root){
    if(root != NULL){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}
void preorder(Node* root){
    if(root != NULL){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(Node* root){
    if(root != NULL){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}
int main(){
    Node* ex = NULL;
    ex = insert(ex, 1);
    ex = insert(ex, 2);
    ex = insert(ex, 3);
    inorder(ex);
    preorder(ex);
    postorder(ex);
}
