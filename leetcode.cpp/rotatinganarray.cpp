#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elemnets in an array"<<" ";
    cin>>n;
    int arr[n];
    cout<<"enter the array elements"<<endl;
    for(int i=0;i<n;i++)cin>>arr[i];
    int d;
    cout<<"enter the no by which you want array to be rotated"<<" ";
    cin>>d;
    d=d%n;
    int temp[d];
    for(int i=0;i<d;i++){
        temp[i]=arr[i];
    }
    for(int i=d;i<n;i++){
        arr[i-d]=arr[i];
    }
    for(int i=n-d;i<n;i++){
        arr[i]=temp[i-(n-d)];
    }
    cout<<"array after rotating by d no of places "<<endl;
    for(int i=0;i<n;i++)cout<<arr[i];
    return 0;
}