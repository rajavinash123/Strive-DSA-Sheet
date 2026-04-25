#include<iostream>
using namespace std;
class Node{
public:
int data;
Node*next;
Node(int val)
{
    data=val;
    next=NULL;

}
};
Node*CreateLinkredList(int arr[],int index,int size){
    if(index==size)
    return NULL;
    Node*temp=new Node(arr[index]);
    temp->next=CreateLinkredList(arr,index+1,size);
    temp;
}
int main(){

}

