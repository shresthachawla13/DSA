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
Node*findNthNode(Node*temp,int k){
    int count =1;
    while(temp!=NULL){
        if(count==k)return temp;count++;
        temp=temp->next;

    }

}
Node*rotateList(Node*head,int k){
    if(head==NULL||k==0)return head;
    Node*tail=head;
    int len=1;
    while(tail->next!=NULL){
        tail=tail->next;
        len+=1;

    }
    if(k%len==0)return head;
    k=k%len;
    tail->next=head;
    Node*newLastNode=findNthNode(head,len-k);
    head=newLastNode->next;
    newLastNode->next=NULL;
    return head;


}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data;
        head=head->next;

    }
}
int main(){
    vector<int>arr={1,2,3,4,5};
    Node*head=convertArr2LL(arr);
    head=rotateList(head,2);
    print(head);

}
