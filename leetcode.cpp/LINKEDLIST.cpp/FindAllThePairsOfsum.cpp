//BRUTE FORCE APPROACH WITH TIME COMPLEXITY 0(N^2) and  SPACE COMPLEXITY 0(1)
/*class Node{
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
vector<pair<int,int>> findPairs(Node*head,int sum){
    vector<pair<int,int>> ds;
    Node*temp1=head;
    while(temp1!=NULL){
        Node*temp2=temp1->next;
        while(temp2!=NULL){
            if(temp1->data+temp2->data==sum){
                ds.push_back({temp1->data,temp2->data});

            }
            temp2=temp2->next;

        }
        temp1=temp1->next;

    }
    return ds;



}
int main(){
    vector<int>arr={12,5,8,10,10};
    Node*head=Convert2DoubleLL(arr);
    vector<pair<int,int>>result=findPairs(head,20);
    for(auto &p:result){
        cout<<p.first<<","<<p.second<<endl;

    }
    return 0;

}*/
// SO WE NEED TO OPTIMISE THE CODE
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
Node*findtail(Node*head){
    Node*tail=head;
    while(tail->next!=NULL) tail=tail->next;
    return tail;

}
vector<pair<int,int>> findPairs(Node*head,int sum){
    vector<pair<int,int>> ans;
    if(head==NULL) return ans;
    Node*left=head;
    Node*right=findtail(head);//0(n)
    while(left->data<right->data){
        if(left->data+right->data==sum){
            ans.push_back({left->data,right->data});
            left=left->next;
            right=right->back;

        }
        else if(left->data+right->data<sum){
            left=left->next;

        }
        else{
            right=right->back;

        }
    }
    return ans;



}
int main(){
    vector<int>arr={12,4,3,10,10,8};
    Node*head=Convert2DoubleLL(arr);
    vector<pair<int,int>> result=findPairs(head,20);
    for(auto&p:result){
        cout<<p.first<<","<<p.second<<endl;
        
    }


}