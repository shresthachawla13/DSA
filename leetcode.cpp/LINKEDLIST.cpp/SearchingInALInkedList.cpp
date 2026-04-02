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
    for(int i=0;i<arr.size();i++){
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;

}
int checkIfPresent(Node*head,int val){
    Node*temp=head;
    while(temp!=nullptr){
        if(temp->data==val){
            return 1;
        }
        temp=temp->next;
    }
    return 0;
}
int main(){
    vector<int>arr={2,5,8,7};
    Node*head=convertArr2LL(arr);
    cout<<"Check of present"<<checkIfPresent(head,15);

}