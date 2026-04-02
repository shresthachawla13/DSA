#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    public:
    Node(int data1,Node* next1=nullptr){
        data=data1;
        next=next1;
    }
};
Node* convertArr2LL(vector<int>arr){
    Node*head=new Node(arr[0]);
    Node* mover=head;
    for(int i=1;i<arr.size();i++){
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;

}
Node* reversedLinkedList(Node*head){
    if(head==NULL||head->next==NULL) return head;
    Node*newhead=reversedLinkedList(head->next);
    Node*front=head->next;
    front->next=head;
    head->next=NULL;
    return newhead;

}
Node* AddOne(Node* head){
    head=reversedLinkedList(head);
    Node *temp=head;
    int carry=1;
    while(temp!=NULL){
        temp->data=temp->data+carry;
         if(temp->data<10){
        carry=0;
        break;
    }
    else{
        temp->data=0;
        carry=1;
    }
    temp=temp->next;
    }
  
    if(carry==1){
        Node*newnode=new Node(1);
        head=reversedLinkedList(head);
        newnode->next=head;
        return newnode;
    }
    head=reversedLinkedList(head);
    return head;
    
}
void print(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}
int main(){
    vector<int>arr={9,9,9};
    Node*head=convertArr2LL(arr);
    head=AddOne(head);

    print (head);
}