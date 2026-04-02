//inbuilt stack not allow us to have a getmin so we need to design
#include<bits/stdc++.h>
using namespace std;
/*class Stack{
    int val;
    public:
    Stack (){}
    Stack(int v){val=v;}
    stack<pair<int,int>>st;
    void push(int val){ 
        if(st.empty()){
            st.push({val,val});
        } 
        else{
            st.push({val,min(val,st.top().second)});
        }
    }
    void getMin(){ 
        cout<<st.top().second<<endl;
    }
    void top(){
        cout<<st.top().first<<endl;

    }
};
int main(){
    Stack s;
    s.push(4);
    s.push(5);
    s.push(6);
    s.getMin();
    s.top();


}*/
class MinStack{
    stack<int> st;
    int min=INT_MIN;
    void push(int val){
        if(st.empty()){
            min=val;
            st.push(val)
        }
        else{
            if(val>min){
                st.push(val);
            }
            else{
                st.push(2*val-min);
                min=val;
            }
        }
    }
    void pop(){
        if(st.empty()){
            return;
        }
        int x=st.top();
        if(x<min){
            min=2*min-x;

        }

    }
    void top(){
        if(st.empty()){
            return ;
        }
                    int x=st.top();
                    if(min<x){
                        cout<<x<<endl;

                    }
                    cout<<min;

                  
            
    }
    void getMin(){
        cout<<min< <endl;
    }
}