#include <bits/stdc++.h>
using namespace std;
/*class StackImp{
    private:
    int st[10];
    int top;
    public:
    StackImp(){
        top=-1;

    }
    void push(int n){
        if(top>=10)return;
        top=top+1;
        st[top]=n;

    }
    int top(){
        if(top==-1)return-1;
        return st[top];


    }
    int pop(){
        if(top==-1)return ;
        return top+1;

    }
    int size(){
        return top+1;

    }
};
int main(){
    StackImp s;
    s.push(4);
    s.push(5);
    s.pop();
    s.push(6);
    s.push(7);
    cout<<"topvale"<<s.top()<<endl;;
    cout<<"size"<<s.size();

}*/
class Node{
    public:
    int data;
    Node*next;
    Node(int data1,Node*next1=nullptr){
        data=data1;
        next=next1;

    }
    
};
//as array are dynamically allocated there size are fixed and 
//we cannot change the size due to this the extra space always remains
//to counter that extra space we use linked list that size can be adjusted according to ourself
class Stack{
    public:
    Node*top;
    int size;
    Stack(){
        size=0;

    }
    void push(int x){
        Node*temp=new Node(x);
        temp->next=top;
        top=temp;
        size=size+1;
    }
    int pop(){
        Node*temp=top;
        top=top->next;
        delete temp;
        size=size-1;
    }
    int top(){
        return top->data;
    }
    int size(){
        return size;
    }

};
int main(){
      
}
class Queue{
    public:

    Node*start;
    Node*end;
    int size=0;
    void push(int x){
        Node*temp=new Node(x);
        if(start==NULL){
            start=NULL;
            end=NULL;
        }
        else{
            end->next=temp;
            size+=1;

        }
    }
    int pop(){
        if(start==NULL)return ;
        Node*temp=start;
        start=start->next;
        delete temp;
        size-=1;

    }
    int top(){
        if(start==NULL)return ;
        return start->data;
    }


}
