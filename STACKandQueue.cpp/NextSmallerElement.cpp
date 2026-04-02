//This was the brute borce approach
//BRUTE FORCE APPROACH
//TIME COMPLEXITY 0(N^2)
//SPACE COMPLEXITY 0(N)
/*#include<bits/stdc++.h>
using namespace std;
vector<int>nextSmaller(vector<int>&arr){
    int  n=arr.size();

    vector<int>nse(n,-1);
    for(int i=0;i<n;i++){
        for(int j=i-1;j>=0;j--){
            if(arr[j]<arr[i]){
                nse[i]=arr[j];
                break;

            }
        }

    }
    return nse;
}
int main(){
    vector<int>arr={4,5,2,10,8};
    vector<int>result=nextSmaller(arr);
for(int x:result){
    cout<<x<<" ";
}
return 0;

}*/
//OPTIMAL APPROACH
#include<bits/stdc++.h>
using namespace std;
vector<int>findNSE(vector<int>&arr){
    int n=arr.size();
    vector<int>nse(n,-1);
    stack<int>st;
    for(int i=0;i<n;i++){
        while(!st.empty()&&st.top()>=arr[i]){
      st.pop();
        }
        nse[i]=st.empty()?-1:st.top();
        st.push(arr[i]);

    }
    return nse;

}
int main(){
    vector<int>arr={4,5,2,10,8};
    vector<int>result=findNSE(arr);
    for(int x:result){
        cout<<x<<" ";
    }
}

