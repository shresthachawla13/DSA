#include <iostream>
#include <limits.h>
using namespace std;
int searchmin(int arr[],int n){
    int low=0, high=n-1;
    
    int ans=INT_MAX;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[low]<=arr[mid]){
            ans=min(ans,arr[low]);
            low=mid+1;
        }
        else{
            ans=min(ans,arr[mid]);
            high=mid-1;
        }
    }
    return ans;
}
int main(){
    

    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    
    cout<<"enter the elements of a rotated array in a sorted order"<<endl;
    for(int i=0;i<n;i++)cin>>arr[i];
    cout<<"enter the elements of a rotated array in a sorted order"<<endl;
    int min=searchmin(arr,n);
    cout<<min;
    return 0;
}