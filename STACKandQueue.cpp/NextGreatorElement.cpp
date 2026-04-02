//From here We are going to use monotonic Stack
//What is Monotoniic Stack->A Stack in which an elements are arranged in a specific order 
//either increasing or decreasing order or order can be any 
//usually known as NGE PROBLEM(NEXT GREATOR  ELEMENT)
//Brute Force Approach 
/*#include <bits/stdc++.h>
using namespace std;
vector<int>nextGreator(vector<int>&arr){
    int n=arr.size();
    vector<int>nge(n,-1);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[i]){
                nge[i]=arr[j];
                break;
            }
        }
    }
    return nge;
}
int main(){
    vector<int>arr={2,5,8,0,3,6,9};
    vector<int>result=nextGreator(arr);
    for(int x:result){
        cout<<x<<" ";

    }
}*/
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
}\
//space complexity 0(n)+0(n)
//time complexity 0(2n)
//above tc and sc for optimal approach