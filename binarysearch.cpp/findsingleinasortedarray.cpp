#include <iostream>
using namespace std;
int singlesorted(int arr[],int n){
     if(n==1)return arr[0];
        else if(arr[0]!=arr[1])return arr[0];
        else if(arr[n-1]!=arr[n-2])return arr[n-1];
    int low=1, high=n-2;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]!=arr[mid+1] && arr[mid]!=arr[mid-1]){
            return arr[mid];

        }
       
 if( (mid%2==1 && arr[mid]==arr[mid-1]) || (mid%2 ==0 && arr[mid]==arr[mid+1])){
           
                low=mid+1;
            
        }
        else{
            high=mid-1;
        }

        
    
   
}
 return -1;
}
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements of a rotated array in a sorted order"<<endl;
    for(int i=0;i<n;i++)cin>>arr[i];
    int ans=singlesorted(arr,n);
    cout<<ans;
    
    return 0;
}