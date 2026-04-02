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
int findlengthofloop(Node*slow,Node*fast){
    int count=1;
    fast=fast->next;
    while(slow<=fast){
        count++;
        fast=fast->next;
    }
    return count;


}
int FindLengthOfLoop(Node*head){
    Node*slow=head;
    Node*fast=head;
    while(fast!=NULL&& fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            return findlengthofloop(slow,fast);
        }
    }
    return 0;


}
int main(){
    vector<int>arr={12,5,}
}