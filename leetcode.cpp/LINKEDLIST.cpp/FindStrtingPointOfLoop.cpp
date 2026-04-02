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
Node*FindStrtingNodeOfLoop(Node*head){
    Node*slow=head;
    Node*fast=head;
    fast=fast->next->next;

    while(fast!=NULL&& fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            slow=head;
            while(slow!=fast){
                slow=slow->next;
                fast=fast->next;

            }
            return slow;//we can also write here fast as slow and fast both are standing at the sam epoint


        }
    }
    return NULL;
}
