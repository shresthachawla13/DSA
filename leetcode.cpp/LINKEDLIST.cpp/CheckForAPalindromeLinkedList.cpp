//OPTIMAL APPROACH 
#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node* back;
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
Node* reversedLinkedList(Node*head){
    if(head==NULL||head->next==NULL) return head;
    Node*newhead=reversedLinkedList(head->next);
    Node*front=head->next;
    front->next=head;
    head->next=NULL;
    return newhead;

}
bool isPalindrome(Node*head){
    if(head==NULL||head->next==NULL){
        return true;

    }
    Node*slow=head;
    Node*fast=head;
    while(fast->next!=NULL&&fast->next->next!=NULL){
       slow=slow->next;
       fast=fast->next->next;

    }
    Node*newHead=reversedLinkedList(slow->next);
    Node*first=head;
    Node*second=newHead;
    while(second!=NULL){
        if(first->data!=second->data){
            reversedLinkedList(newHead);
            return false;

        }
        first=first->next;
        second=second->next;

    }
    reversedLinkedList(newHead);
    return true;
}
Node* convertArr2LL(vector<int>arr){
    Node*head=new Node(arr[0]);
    Node* mover=head;
    for(int i=0;i<arr.size();i++){
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;

}
void print(Node*head){
    while(head!=NULL){
    cout<<head->data<<" ";
    head=head->next;
    }
    cout<<endl;

}
int main(){
    vector<int>arr={1,2,3,2,1};
    Node*head=convertArr2LL(arr);
    print(head);
    cout<<isPalindrome(head);


    
}