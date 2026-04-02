#include<bits/stdc++.h>
using namespace std;
#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node*prev;
    public:
    Node(int data1,Node* next2=nullptr,Node*prev1=nullptr){
        data=data1;
        next=next2;
        prev=prev1;

    }
};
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

Node*DeleteAllOccurences(Node*head,int k){
    Node*temp=head;
    
    while(temp!=NULL){
        if(temp->data==k){
            if(temp==head){
                head=head->next;

            }
            Node*nextNode=temp->next;
            Node*prevNode=temp->prev;
            if(nextNode!=NULL)nextNode->prev=prevNode;
            if(prevNode!=NULL)prevNode->next=nextNode;
            delete temp;
            temp=nextNode;


        }
        else{
            temp=temp->next;
        }
    }
    return head;

}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data;
        head=head->next;
    }
}
int main(){
    vector<int>arr={12,3,4,5,3,5,3,6,7,3,8};
    Node*head=Convert2DoubleLL(arr);
    head=DeleteAllOccurences(head,3);
    print (head);
}
