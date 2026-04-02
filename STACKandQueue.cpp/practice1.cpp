//this was the code for next greator element in an array
//Brute FORCE APPROACH
/*#include<bits/stdc++.h>
using namespace std;
vector <int>nextGreator(vector<int>&arr){
    int n=arr.size();
    vector<int>nge(n,-1);//SPACE COMPLEXITY 0(N)because using an extra space vector nge
    int maxi=0;
    for(int i=0;i<n;i++){//TIME COMPLEXITY 0(N^2) becuse running two inner loops
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[i]){
                maxi=max(arr[i],arr[j]);
                nge[i]=maxi;
                break;
            }
            else{
                nge[i]=-1;
            }
        }
    }
    return nge;
}
int main(){
    vector<int>arr={2,4,6,1,8,7};
    vector<int>result=nextGreator(arr);
    for(int x:result){
        cout<<x<<" "; 
    }
}*/
//for optimising the time complexity o(n^2)
// #include <bits/stdc++.h>
// using namespace std;
// vector <int>nextGreator(vector<int>&arr){
//     int n=arr.size();
//     vector<int>nge(n,-1);
//     stack<int>st;
//     for(int i=n-1;i>=0;i--){
//         while(!st.empty()&&arr[i]>=st.top()){
//            st.pop();
//         }
//         if(st.empty()){
//             nge[i]=-1;
//         }
//         else{
//             nge[i]=st.top();
//         }
//         st.push();
        
//     }
//     return nge;
// }
// int main(){
//     vector<int>arr={2,5,8,0,9,7};
//     vector<int>result=nextGreator(arr);
//     for(int x:result){
//         cout<<x<<" ";
//     }
// }
//PROBLEM 2 FIND THE NEXT GREATOR ELEMENT 
// #include<bits/stdc++.h>
// using namespace std;
// vector<int>nextGreator(vector<int>&arr){
//     int n=arr.size();
//     stack<int>st;
//     vector<int>nge(n,-1);
//     for(int i=2*n-1;i>=0;i--){
//         while(!st.empty()&&st.top()<=arr[i%n])st.pop();
//         if(i<n){
//         if(!st.empty()){
//             nge[i]=st.top();

//         }
//     else{
//         nge[i]=-1;
//     }}
        
//         st.push(arr[i%n]);
        
//     }
//     return nge;
// }
// int main(){
//     vector<int>arr={2,4,7,6,1};
//     vector<int>result=nextGreator(arr);
//     for(int x:result){
//         cout<<x<<" ";
//     }
// }
//this is the optimised approach for this with 
//Time complexity 0(n)+0(n)
//space complexity 0(2n)
//moving toward the next question
//Next smaller element

#include<bits/stdc++.h>
using namespace std;
vector<int>nextSmaller(vector<int>&arr){
    int n=arr.size();
    vector<int>nse(n,-1);
    stack<int>st;
    for(int i=2*n-1;i>=0;i--){
        while(!st.empty()&&st.top()>=arr[i%n]){
            st.pop();
        }
        if(i<n){
            if(st.empty()){
            nse[i]=-1;}
            else{
                nse[i]=-1;
            }
        }
        else{
            nse[i]=st.top();
        }
        st.push(arr[i%n]);
    }
    return nse;
}
int main(){
    vector<int>arr={4,2,5,3,6};
    vector<int>result=nextSmaller(arr);
    for(int x:result){
        cout<<x<<" ";
    }
}
