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

Node*sortTwoLL(Node*head1,Node*head2){
    Node*t1=head1;
    Node*t2=head2;
    Node*dummyNode=new Node (-1);
    Node*temp=dummyNode;
    while(t1!=NULL&& t2!=NULL){
        if(t1->data<t2->data){
            temp->next=t1;
            temp=t1;
            t1=t1->next;

        }
        else{
            temp->next=t2;
            temp=t2;
            t2=t2->next;

        }
    }
    if(t1!=NULL){
        temp->next=t1;
       

    }
     else temp->next=t2;
     return dummyNode;
}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data;
        head=head->next;
    }
}
int main(){
    vector<int>arr1={1,3,5,7};
    vector<int>arr2={2,4,6,8};
    Node*head1=convertArr2LL(arr1);
    Node*head2=convertArr2LL(arr2);
    Node*head=sortTwoLL(head1,head2);
    print(head);

}