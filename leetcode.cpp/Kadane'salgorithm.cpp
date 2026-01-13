#include <iostream>
#include <limits.h>
using namespace std;
int maxSubarraySum(int arr[],int n){
    int sum=0;
    int maxi=INT_MIN;
    int start;
    for(int i=0;i<n;i++){
        if(sum==0) start=i;
        if(sum>0){
            sum+=arr[i];
            maxi=max(maxi,sum);
        }
        if(sum<0){
            sum=0;
        }
    }
    return maxi;

}
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    int sum=maxSubarraySum(arr,n);
    return sum;
    return 0;
}
