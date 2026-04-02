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
Node*DeleteDuplicate(Node*head){
    Node*temp=head;
    while(temp!=NULL&&temp->next!=NULL){
         Node*nextNode=temp->next;
         while(nextNode!=NULL&& nextNode->data==temp->data){
            Node*duplicate=nextNode;

            nextNode=nextNode->next;
            delete duplicate;
         }
         temp->next=nextNode;
         if(nextNode!=NULL)nextNode->prev=temp;
         temp=temp->next;
    }
    return head;
}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data<<endl;
        head=head->next;
    }
}
int main(){
    vector<int>arr={1,1,1,2,2,3,3,3};
    Node*head=Convert2DoubleLL(arr);
    head=DeleteDuplicate(head);
    print(head);

}
//As there are two inner loops so TIME COMPLEXITY is0(N^2) but we can see they are skipping the duplicates
// while traversing 4+3=7 the total length of list 
//so there fore at the end the TIMECOMPLEXITY of linked list is 0(n)
//each node is visited once only .