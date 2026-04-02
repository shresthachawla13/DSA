//BRUTE FORCE APPROACH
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
    for(int i=1;i<arr.size();i++){
        Node*temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;

}
Node*SortALL(Node*head){
    vector<int> arr;
    Node*temp=head;
    while(temp!=NULL){
        arr.push_back(temp->data);//TIME COMPLEXITY 0(N)
        temp=temp->next;

    }  
      sort(arr.begin(),arr.end());//0(N LOG N)
    int i=0;
    temp=head;
    while(temp!=NULL){
        temp->data=arr[i];//O(N)
        i=i+1;
        temp=temp->next;

    }
    return head;


}
void print(Node*head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;

    }
}
int main(){
    vector<int>arr={2,4,3,1,5};
    Node*head=convertArr2LL(arr);
    head=SortALL(head);
    print(head);

}
//THE overall time complexity of above code is 0(n+nlog n +n)
//the overall space complexity is 0(n) as we are using an extra array 
//going for optimal approach 
//OPTIMAL APPROACH (merge sort and quick sort )

