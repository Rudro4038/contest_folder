#include<iostream> 

using namespace std;

struct Node{
    int val; 
    Node *left,*right;
};

Node *createnode(int v){
    Node *newnode = new Node();
    newnode->val = v;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

Node *Insert(Node*root,int v ) {
    //cout << v << " ";
    if ( root == NULL){
        return createnode(v);
    }
    

    if ( v > root->val){
        root->right = Insert(root->right,v);
    }
    else {
        root->left = Insert(root->left,v);
    }
    return root; 

    
}



void inorder(Node *root){
    if (root -> left != NULL) {
        inorder(root->left);
    }
    if ( root != NULL){
        cout << root->val <<" ";
    }  
    if (root -> right != NULL) {
        inorder(root->right);
    }
}

void preorder(Node *root){
    if ( root != NULL){
        cout << root->val <<" ";
    }
    if (root -> left != NULL) {
        preorder(root->left);
    }
    if (root -> right != NULL) {
        preorder(root->right);
    }
}

void postorder(Node *root){
    if (root -> left != NULL) {
        postorder(root->left);
    }
    if (root -> right != NULL) {
        postorder(root->right);      
    }
    if ( root != NULL){
        cout << root->val <<" ";
    }
}


int main (){
    Node *root = NULL;
    root = Insert(root,1);
    root = Insert(root,2);
    root = Insert(root,3);
    root = Insert(root,4);
    root = Insert(root,5);
    root = Insert(root,6);
    root = Insert(root,7);

    preorder(root);

    cout << "oK";
    return 0;
}