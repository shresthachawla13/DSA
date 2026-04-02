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
Node*convertArr2LL(vector<int>arr){
    //int l=arr.size();
    Node*head=new Node(arr[0]);
    Node*mover=head;
    for(int i=1;i<arr.size();i++){
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;

    }
    return head;

}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;

    }

}
int lengthofLL(Node*head){
    int count=0;
    Node*temp=head;
    while(temp!=NULL){
        count++;
        temp=temp->next;


    }
    return count;
}
int checkIf(Node*head,int val){
    Node*temp=head;
    while(temp!=NULL){
        if(temp->data==val)return 1;
        temp=temp->next;

    }
    return 0;


}
Node*deleteHead(Node*head){
    Node*del=head;
    head=head->next;
    delete del;
    return head;

}
Node*deleteTail(Node*head){
    Node*temp=head;
    while(temp->next->next!=NULL){
       
          temp=temp->next;
      

    }
      delete(temp->next);
        temp->next=nullptr;
      
    return head;

}
Node*deletekthEl(Node*head,int k){
    if(head==NULL)return NULL;
    if(k==1){
        Node*temp=head;
        head=head->next;
        delete temp;
        return head;

    }
    Node*temp=head;
    
    int count=0;
    Node*prev=NULL;

    while(temp!=NULL){
        count++;

        if(count==k){
           // Node*del=temp;
            temp->next=temp->next->next;
            delete temp;
            break;

        }
        prev=temp;
        temp=temp->next;




    }
    return head;

}
int main (){
    vector<int>arr={12,3,4,5};
    Node*head=convertArr2LL(arr);
    Node*temp=head;
    // while(temp!=NULL){
    //     cout<<temp->data<<" ";
    //     temp=temp->next;

    // }
    //lengthofLL(head);
    //cout<<checkIf(head,3);
   // print(head);
   //deleteHead(head);
  // head=deleteTail(head);
  head=deletekthEl(head,2);
  

    print(head);




}