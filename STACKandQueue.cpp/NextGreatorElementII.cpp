/*#include<bits/stdc++.h>
using namespace std;
vector<int>nextGreator(vector<int>&arr){
    int n=arr.size();

    vector<int>nge(n,-1);
    for(int i=0;i<n;i++){

        for(int j=i+1;j<i+n;j++){
            int index=j%n;
            if(arr[index]>arr[i]){
                nge[i]=arr[index];
                break;

            }
        }
    }
    return nge;

}
int main(){
    vector<int>arr={2,10,12,1,11};
    vector<int>result=nextGreator(arr);
    for(int x:result){
        cout<<x<<" ";
    }
}*/
#include<bits/stdc++.h>
using namespace std;
vector<int>findNGE(vector<int>&arr){
    int n=arr.size();
    vector<int>nge(n,-1);
    stack<int>st;
    for(int i=2*n-1;i>=0;i--){
        while(!st.empty()&&st.top()<=arr[i%n]){
            st.pop();
        }
        if(i<n){
            nge[i]=st.empty()?-1:st.top();

        }
        st.push(arr[i%n]);
    }
    return nge;

}
int main(){
    vector<int>arr={2,10,12,1,11};
    vector<int>result=findNGE(arr);
    for(int x:result){
        cout<<x<<" ";
    }
}