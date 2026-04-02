// BRUTE FORCE APPROACH 
//WITH TIME COMPLEXITY0(N+N/2)
//SPACE COMPLEXITY 0(1)AS WE ARE NOT USING ANY EXTRA SPACE HERE 
/*#include<bits/stdc++.h>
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
      
    }
    return head;
}
Node*MiddleOfLL(Node*head){
    Node*temp=head;
    int count=0;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    temp=head;
    int midNode=(count/2)+1;
    while(temp!=NULL){
        midNode=midNode-1;
        if(midNode==0){
            break;
           
        }
         temp=temp->next;
          
    }
    return temp;
        
  

     
}
void print(Node*head){
    while(head!=NULL){
       cout<<head->data<<" ";
       head=head->next;
    }
}
int main(){
    vector<int>arr={12,4,3,5,6};
    Node*head=convertArrtoLL(arr);
    Node *mid=MiddleOfLL(head);
    cout<<"Middle element is:"<<mid->data;


}*/
//OPTIMAL APPROACH
#include<bits/stdc++.h>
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
      
    }
    return head;
}
Node*MiddleOfLL(Node*head){
    Node*slow=head;
    Node*fast=head;
    while(fast!=NULL&& fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

    }
    return slow;
}
int main(){
    vector<int>arr={12,4,5,8};
    Node*head=convertArrtoLL(arr);
    Node* mid=MiddleOfLL(head);
    cout<<mid->data<<endl;
    
}


