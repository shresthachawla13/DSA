//remove duplicates from astring
// #include<bits/stdc++.h>
// using namespace std;
// vector<char>removeDuplicates(vector<char>& arr){
//     int n=arr.size();
//     vector<char>str;
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j<n;j++){
//             if(arr[i]!=arr[j]){
//                 str[i]=arr[i];
//             }
//         }
//     }
//     return str;

// }
// int main(){
//     //vector<char>arr={"a","c","b","c"};
//     string arr="acbacb";
//     vector<char>v(arr.begin(),arr.end());
//     vector<char>result=removeDuplicates(v);
//     for(char x:result){
//         cout<<x<<" ";
//     }

// }
#include<bits/stdc++.h>
using namespace std;
string removeDuplicates(string s){
    int n=s.length();
    stack<char>st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty()&&st.top()==s[i]){
            st.pop();
        }
        st.push(s[i]);

    }
    return st;
}