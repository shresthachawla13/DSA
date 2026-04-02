//BRUTE FORCE APPROACH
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
void print(Node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}
Node*OddEven(Node*head){
    vector<int>ar;
    Node*temp=head;
    while(temp!=NULL&& temp->next!=NULL){
        ar.push_back(temp->data);
        temp->next=temp->next->next;

        if(temp){
            ar.push_back(temp->data);

        }
        Node*temp=head->next;
    }
        Node*temp=head;
    while(temp!=NULL&& temp->next!=NULL){
        ar.push_back(temp->data);
        temp->next=temp->next->next;

        if(temp){
            ar.push_back(temp->data);

        }
        int i=0;
        Node*temp=head;
        while(temp!=NULL){
            temp->data=ar[i];
            i++;
            temp=temp->next;
        }
        return head;

    }
}
int main(){
    vector<int>arr={12,15,84,56,49};
     Node* head=Convert2DoubleLL(arr);
     head=OddEven(head);
     print(head);
 }

//OPTIMAL APPROACH FOR SEGREGATING ODD AND EVEN INDEXES
// #include<bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node*next;
//     Node* back;
//     public:
//     Node(int data1,Node* next1,Node*back1){
//         data=data1;
//         next=next1;
//         back=back1;
//     }
//     Node(int data1){
//         data=data1;
//         next=nullptr;
//         back=nullptr;
//     }
// } ;
// Node* Convert2DoubleLL(vector<int>arr){
//     Node*head=new Node(arr[0]);
//     Node*prev=head;
//     for(int i=1;i<arr.size();i++){
//         Node*temp=new Node(arr[i],nullptr,prev);
//         prev->next=temp;
//         prev=temp;
//     }
//     return head;
// }
// void print(Node*head){
//     while(head!=NULL){
//         cout<<head->data<<" ";
//         head=head->next;
//     }
// }
// Node* OddEvenLL(Node* head){
//     Node* odd=head;
//     Node*even=head->next;
//     Node*evenhead=head->next;
//     while(even!=NULL&&even->next!=NULL){
//         odd->next=odd->next->next;
//         even->next=even->next->next;
//         odd=odd->next;
//         even=even->next;

//     }
//     odd->next=evenhead;
//     return head;

// }
// int main(){
//     vector<int>arr={12,15,84,56,49};
//     Node* head=Convert2DoubleLL(arr);
//     head=OddEvenLL(head);
//     print(head);
// }
