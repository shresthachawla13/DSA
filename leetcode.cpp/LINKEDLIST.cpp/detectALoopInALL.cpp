//OPTIMAL APPROACH
#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node(int data1,Node*next1=nullptr){
        data=data1;
        next=next1;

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
bool detectCycle(Node*head){
    Node*slow=head;
    Node*fast=head;
    while(fast!=NULL&&fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            return true;
        }
    }
    return false;


}
int main(){
    vector<int>arr={12,3,4,5};
    Node*head=convertArrtoLL(arr);
    
}
