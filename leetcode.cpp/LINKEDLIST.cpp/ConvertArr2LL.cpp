//Converting an array to a  linked list 

// #include <bits/stdc++.h>
// using namespace std;
// struct Node{
//     public:
//     int data;
//     Node* next;
//     public:
//     Node(int data1,Node* next1=nullptr){
//         data=data1;
//         next=next1;

//     }
// };
// Node* convertArr2LL(vector<int>arr){
//     Node*head=new Node(arr[0]);
//     Node* mover=head;
//     for(int i=0;i<arr.size();i++){
//         Node*temp=new Node(arr[i]);
//         mover->next=temp;
//         mover=temp;
//     }
//     return head;

// }
// void PrintLinkedList(Node*head){
//     Node*temp=head;
//     while(temp!=nullptr){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// int main(){
//     vector<int > arr={2,5,8,7};
    
//     Node*head=convertArr2LL(arr);
//     //cout<<head->data;
//     PrintLinkedList(head);

// }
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
int main(){
    vector<int > arr={2,5,8,7};
    
    Node*head=convertArr2LL(arr);
    //cout<<head->data;
    Node*temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }

}