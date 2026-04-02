#include<bits/stdc++.h>
using namespace std;
vector<int>nextgreator(vector<int>&arr){
    int n=arr.size();
    stack<int>st;

    vector<int>nge(n,-1);
    for(int i=n-1;i>=0;i--){
        while(!st.empty()&&st.top()<=arr[i]) st.pop();
        if(st.empty()){
            nge[i]=-1;

        }
        else{
            nge[i]=st.top();

        }
        st.push(arr[i]);


    }
    return nge;
}
int main(){
    vector<int>arr={2,5,8,0,3,6,9};
    vector<int>result=nextgreator(arr);
    for(int x:result){
        cout<<x<<" ";

    }
}