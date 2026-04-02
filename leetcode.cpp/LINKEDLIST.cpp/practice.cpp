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
int checkIf(Node*head,int val){
    Node*temp=head;
    while(temp!=NULL){
        if(temp->data==val){
            return 1;
        }
        temp=temp->next;
    }
    return 0;

}
Node*MiddleElement(Node*head){
    Node*slow=head;
    Node*fast=head;
    while(fast!=NULL&&fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        }
}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        cout<<" ";
        head=head->next;

    }
    //return head;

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
Node*deleteHead(Node*head){
    Node*temp=head;
   head=head->next;
   free(temp);
   return head;

}
Node*deletetail(Node*head){
    Node*temp=head;
    if(head==NULL&&head->next) return NULL;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=nullptr;
    return head;
}

Node*deleteKth(Node*head,int k){
    if(head==NULL) return NULL;
    if(k==1){
        Node*temp=head;
        head->next=nullptr;
       delete temp;
        return head;
    }
    int count=0;
    Node*temp=head;
    Node*prev=NULL;
    while(temp!=NULL){
        count++;
        if(count==k){
        prev->next=prev->next->next;
      delete temp;
        break;


    }
prev=temp;
temp=temp->next;

}
return head;}
Node*deleteKthvalue(Node*head,int el){
    if(head==NULL) return NULL;
    if(head->data==el){
        Node*temp=head;
        head=head->next;
        delete temp;
        return head;
    }
    Node* temp=head;
    Node*prev=NULL;
    while(temp!=NULL){
        if(temp->data==el){
            prev->next=prev->next->next;
            delete temp;
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}
/*Node*insertEl(Node*head,int val){
    Node*temp=head;
    if(head==NULL){
        head->data=val;
        head->next=nullptr;
    }
    if(head->next==NULL){
        Node*newNode=head->next;
        head->next->next=nullptr;
    }
    while(temp!=NULL){
       if(temp->next==NULL){

       }
    }
    Node* newNode=val;
    temp->next->next=nullptr;
    return temp;
}*/
/*Node*sortlist(Node*head){
    Node*temp=head;
    int count0=0;
    int count1=0;
    int count2=0;
    while(temp!=NULL){
        if(temp->data==0)count0++;
        if(temp->data==1)count1++;
        if(temp->data==2)count2++;
        temp=temp->next;

    }
    temp=head;
    while(temp!=NULL){
        if(count0){
            temp->data=0;
          count0--;

        }
        else if(count1){
            temp->data=1;
            count1--;
        }
        else{
            temp->data=2;
            count2--;

        }
        temp=temp->next;

    }
    return head;
}*/
Node*sorlist(Node*head){
    if(head==NULL||head->next==NULL)return head;
    Node*zerohead=new Node(-1);
    Node*onehead=new Node(-1);
    Node*twohead=new Node(-1);
    Node*zero=zerohead;
    Node*one=onehead;
    Node*two=twohead;
    Node*temp=head;
    while(temp){
        if(temp->data==0){
            zero->next=temp;
            zero=zero->next;
        }
        else if(temp->data==1){
            one->next=temp;
            one=one->next;

        }
        else{
            two->next=temp;
            two=two->next;
            
        }
    }

}

int main(){
    vector<int>arr={1,2,0,2,1,0,2};
    Node*head=convertArrtoLL(arr);
    //Node*temp=head;
    // while(temp){
    //     cout<<temp->data;
    //     temp=temp->next;
    // }
   // cout<<lengthofLL(head);
    //cout<<checkIf(head,3);
    //print(head);
    //head=deleteHead(head);
    //head=deletetail(head);
    //head=deleteKth(head,3); 
    head=(head);

    print(head);


}