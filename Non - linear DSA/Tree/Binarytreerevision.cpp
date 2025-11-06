#include<iostream>
using namespace std;
#include<queue>

class node{
    public:
        int data;
        node* left;
        node* right;

    node(int data){
        this->data = data;
        this->left = nullptr;
        this->right = nullptr;
    }
};


node* buildtree(node* root){
    cout << "Enter the data: " ;
    int data;
    cin >> data;
    root = new node(data);

    // base condn
    if(data == -1){
        return nullptr;
    }

    // RR
    root->left = buildtree(root->left);
    root->right = buildtree(root->right);

    return root;

}

void levelordertraversal(node* root){
    queue<node*> q;
    q.push(root);
    q.push(nullptr);

    while(!q.empty()){

        node* temp = q.front();
        q.pop();

        if(temp == NULL){
            cout << endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }else{
            cout << temp->data << " ";
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
    }
}


// to print sorted BST do inorder traversal 

void inorder(node* root){
    if(root == nullptr){
        return;
    }

    // LNR
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}


int  main(){

    node* root = nullptr;
    return 0;
}