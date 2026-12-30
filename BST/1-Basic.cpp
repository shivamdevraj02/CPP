// starting strat journey
// day 1
// day 2
// day 3
// day 4
// day 5
// day 6
// day 7
//day 8
//day 9
// day 10
// day 11
// day 12
// day 13
// day 14
// day 15
// day 16
// day 17
// day 18
// day 19
// day 20
// day 21
// day 22
// day 23
// day 24
// day 25
// day 26






#include<iostream>
using namespace std ;
class Node {
    public :
    int data;
    Node * left,*right;
    Node(int val){

        data =val;
        left = NULL;
        right = NULL;

    }

};



Node *insert_node(Node* root ,int target){

    if(!root){
        Node* temp = new Node(target);
        return temp;
    }

    if(target<root->data){

        root->left = insert_node(root->left ,target );

    }
    else if(target>root->data){

           root->right = insert_node(root->right ,target );
        
    }
    return root;
}
// text
void inorder(Node* root){

    if(!root)
        return ;
    

    inorder(root->left);

    cout<<root->data<<" ";
    //cout<<"data";

    inorder(root->right);



}

// inorder travesal in the binnary search tree always gives a sorted array ;
// inorder traversa;
//order maintain
int main(){
   
    int arr[] ={6,3,17,2,13,27,54,32,12,9};

    Node *root = NULL;


 for (int i = 0; i < 10; i++)
 {
    root = insert_node(root,arr[i]);
 }
 

 inorder(root);


    return 0;
}
