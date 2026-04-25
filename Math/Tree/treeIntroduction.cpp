#include<iostream>
using namespace std;
class node{
    int data;;
    node*left,*right;
    node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;

    }

};
node*buildTree(node*root){
    cout<<"Enter the data"<<endl;
    int data;
    cin>>data;
    root=new node(data);

}
int  main(){
    node* root=NULL;
    // ctreate a tree
    root=buildTree(root);
    return 0;
}