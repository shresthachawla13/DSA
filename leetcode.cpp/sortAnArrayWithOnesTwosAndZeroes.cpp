#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array with elements ionly 0,1,2"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    //this code has time complexity 0(2n) and space complexity0(1);
    //as we are not using any extra space
    int cnt0=0;
    int cnt1=0;
    int cnt2=0;
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            cnt0++;
        }
        else if(arr[i]==1) cnt1++;
        else cnt2++;
    }
    for(int i=0;i<cnt0;i++) arr[i]=0;
    for(int i=cnt0;i<cnt0+cnt1;i++) arr[i]=1;
    for(int i=cnt0+cnt1;i<n;i++) arr[i]=2;
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    return 0;
}
 ///**** DUTCH NATIONAL FLAG ALGORITHM****
 //OPTIMAL APPROACH
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the array elements as 1,2,0"<<endl;
    for(int i=0;i<n;i++)cin>>arr[i];
    int low=0;
    int mid=0;
    int high=n-1;
    while(mid<=high){
            if(arr[mid]==0){
                swap(arr[mid],arr[low]);
                low++;
                mid++;
            }

        else if(arr[mid]==1){
            mid++;
            
        }
        else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }
     cout<<"the array after sorting"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
       