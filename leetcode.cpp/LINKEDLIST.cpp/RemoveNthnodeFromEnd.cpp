//BRUTE FORCE APPROACH
#include<bits/stdc++.h>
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
    int c=0;
    Node*temp=head;
    while(temp!=nullptr){
        temp=temp->next;
        c++;
    }
    return c;
}
Node* RemoveNth(Node* head,int k){
    int count=0;
    int length=lengthofll(head);
    Node*temp=head;
    while(temp!=NULL){
        count++;
        temp=temp->next;

    }
    if(k==length){
        Node*newhead=head->next;
        free(head);
        return newhead;
    }
    int res=length-k;
    temp=head;
    while(temp!=NULL){
        res--;
        if(res==0){
            break;
        }
        temp=temp->next;

    }
    Node*delnode=temp->next;
    temp->next=temp->next->next;
     free(delnode);
    return head;
   


}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;

    }
}
Node* endel(Node*head,int k){
    Node*temp=head;
    int count=0;
    if(head==NULL|| head->next==NULL)return head;
    while(temp!=NULL){
        count++;
        temp=temp->next;

    }
    if(count==k){
        Node*newhead=head->next;
        head=head->next;
        delete head;
        return newhead;

    }
    int result=count-k;
    temp=head;
    while(temp!=NULL){
        result--;
      
        if(result==0)break;
 temp=temp->next;
    }
    Node*delNode=temp->next;
    temp->next=temp->next->next;
    return head;
    free(delNode);
     

}
int main(){

vector<int> arr={12,5,8,9};
Node*head=convertArr2LL(arr);
head=endel(head,3);
print(head);

}

