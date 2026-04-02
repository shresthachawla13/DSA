#include<bits/stdc++.h>
using namespace std;
#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    public:
    Node(int data1,Node* next2=nullptr){
        data=data1;
        next=next2;

    }
};
Node* convertArrtoLL(vector<int>arr){
    int length=arr.size();
    Node*head=new Node(arr[0]);
    Node*mover=head;
    for(int i=1;i<length;i++){
        Node*temp=new Node(arr[i]);
       mover->next=temp;
    mover=temp;
        temp=temp->next;

    }
    return head;
}
//OPTIMAL APPROACH
Node*DeleteMiddleNode(Node*head){
    Node*slow=head;
    Node*fast=head;
    fast=fast->next->next;

    while(fast!=NULL&& fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;


    }
    Node*middle=slow->next;
    slow->next=slow->next->next;
    delete middle;
    return head;

}
/*
//BRUTE FORCE APPROACH
Node*DeleteMiddleNode(Node*head){
    Node*temp=head;
    int count=0;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    int result=count/2;
    temp=head;
    while(temp!=NULL){
    result--;
    if(result==0){
         Node* middle=temp->next;
    temp->next=temp->next->next;
    delete middle;


    }
        temp=temp->next;

    }
    return head;

   
}*/
void print(Node*head){
    while(head!=NULL){
        cout<<head->data;
        head=head->next;

    }
}
int main(){
    vector<int>arr={12,3,4,5,6};
    Node*head=convertArrtoLL(arr);
    head=DeleteMiddleNode(head);
    print(head); 
      
}