#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node*back;
    public:
     Node(int data1,Node* next1,Node*back1){
        data=data1;
        next=next1;
        back=back1;
    }
    Node(int data1){
        data=data1;
        next=nullptr;
        back=nullptr;
    }
} ;
Node* Convert2DoubleLL(vector<int>arr){
    Node*head=new Node(arr[0]);
    Node*prev=head;
    for(int i=1;i<arr.size();i++){
        Node*temp=new Node(arr[i],nullptr,prev);
        prev->next=temp;
        prev=temp;
    }
    return head;
}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}
Node*SortList(Node*head){
    if(head==NULL&&head->next==NULL){
        Node*zerohead=new Node(-1);
        Node*onehead=new Node(-1);
        Node*twohead=new Node(-1);

        Node*zero=zerohead;
        Node*one=onehead;
        Node*two=twohead;
        Node*temp=head;
        while(temp){
            if(temp->data==0){
                zero->next=temp;
                zero=zero->next;
            }
             else if(temp->data==1){
                one->next=temp;
                one=one->next;
            }
        }

    }
}

