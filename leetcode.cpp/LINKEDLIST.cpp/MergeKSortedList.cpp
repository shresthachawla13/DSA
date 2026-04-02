//BRUTE FORCE APPROACH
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
Node*convertArr2LL(vector<int>&arr){
    Node*head=new Node(arr[0]);
    Node*mover=head;
   for(int i=1;i<arr.size();i++){
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;
    

}
Node*mergekList(vector<Node*>&list){
    vector<int>arr;
    for(int i=0;i<list.size();i++){
        Node*temp=list[i];
        while(temp!=NULL){
            arr.push_back(temp->data);
            temp=temp->next;

        }

    }
    sort(arr.begin(),arr.end());
    Node*head=new Node(arr[0]);
    Node*mover=head;
    for(int i=0;i<arr.size();i++){
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover =temp;

    }
    return head;

}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;

    }

}
int  main(){
    vector<int>arr1={1,3,5};
    vector<int>arr2={2,4,6};
    vector<int>arr3={7,8,9};
    Node*list1=convertArr2LL(arr1);
    Node*list2=convertArr2LL(arr2);
    Node*list3=convertArr2LL(arr3);
    vector<Node*> list={list1,list2,list3};
    Node*result=mergekList(list);
    print(result);


}