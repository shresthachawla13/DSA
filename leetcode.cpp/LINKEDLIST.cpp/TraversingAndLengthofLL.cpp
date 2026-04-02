//TRAVERSING IN A LINKED LIST
#include <bits/stdc++.h>
using namespace std;
struct Node{
    public:
    int data;
    Node* next;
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
int lengthofll(Node*head){
    int count=0;
    Node*temp=head;
    while(temp!=nullptr){
        temp=temp->next;
        count++;
    }
    return count;
}
int main(){
    vector<int>arr={2,5,8,7};
    Node*head=convertArr2LL(arr);
    Node*temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
        }
        cout<<"LEngth of Linked List:"<<lengthofll(head)<<endl;
}