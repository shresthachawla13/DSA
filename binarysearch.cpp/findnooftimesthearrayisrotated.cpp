#include <iostream>
#include <limits.h>
using namespace std;
int timessorted(int arr[],int n){
    int low=0, high=n-1;
    int count;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[low]<=arr[mid]){
            int count=mid-low+1;

        }
        else{
           int count=high-mid+1;
        }
    }
    return count;
}
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements of a rotated array in a sorted order"<<endl;
    for(int i=0;i<n;i++)cin>>arr[i];
    int no=timessorted(arr,n);
    cout<<no;
    return 0;
}