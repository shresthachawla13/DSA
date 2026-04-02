#include<bits/stdc++.h>
using namespace std;
int leftmax(vector<int>&arr,int idx){
    int mx=arr[0];
    int n=arr.size();
    //vector<int>prefix(n);
    //prefix[0]=arr[0];
    for(int i=0;i<n;i++){
        mx=max(mx,arr[i]);

    }
    return mx;    
}
int rightmax(vector<int>&arr,int idx){
    int n=arr.size();
    //vector<int>suffix(n);
    int mx;

    }
}
int TrappingWater(vector<int>&arr){
    int n=arr.size();
    int total=0;
    for(int i=0;i<n;i++){
        int lmax=leftmax(arr,i);
        int rmax=rightmax(arr,i);
        total+=min(lmax,rmax)-arr[i];

    }
    return total;

}
int main(){
    vector<int>arr={1,11,2,10};
    int result=TrappingWater(arr);
    cout<<result<<endl;
    
}