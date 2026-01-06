//find the first and last occurences in a sorted array
/*#include <iostream>
using namespace std;
int first(int arr[],int n,int x){
    int low=0,high=n-1;
     int first=-1;
     while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==x){
            first=mid;
        }
        else if(arr[mid]>x){
            high =mid-1;
        }
        else{
            low=mid+1;
        }
        return first;
     }
int last(int arr[],int n,int x){
    int low=0,high=n-1;
     int last=-1;
     while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==x){
            last=mid;
            low=mid+1;

        }
        else if(arr[mid]>x){
            high =mid-1;
        }
        else{
            low=mid+1;
        }
        return last;

}   


}
int main(){
    int n;
    cout<<"enter the no of elements in ana array"<<endl;
    cin>>n;
    int arr[n];
    int x;
    cout<<"enter the no of which element is to be searched for"<<endl;
    cin>>x;
    cout<<"enetr the array elements"<<endl;
    for(int i=0;i<n;i++)cin>>arr[i];
    int 1st=first(arr,n,x);
    if(1st==-1)return {-1,-1};
    int 2nd=last(arr,n,x);
    return (1st,2nd);


}*/
//count a 
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elements in ana array"<<endl;
    cin>>n;
    int arr[n];
    int x;
    
    cout<<"enetr the array elements"<<endl;
    for(int i=0;i<n;i++)cin>>arr[i];
    cout<<"enter the no of which element is to be searched for"<<endl;
    cin>>x;
    int count =0;
    for(int i=0;i<n;i++){
        if(arr[i]==x){
            count++;
        }
    }
    cout<<count<<" ";
    return 0;

    
}
