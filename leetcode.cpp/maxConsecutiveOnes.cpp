#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elemnts in an array "<<endl;
    cin>>n;
    int *arr=new int [n];
    cout<<"enter the elements of an array as 1 and 0"<<endl;

    for (int i=0;i<n;i++)cin>>arr[i];
    int count =0;
    int maxi=0;
    for(int i=0;i<n;i++){
        if(arr[i]==1){
            count++;
            maxi=max(maxi,count);
        }
        else{
            count=0;
        }
    }

    cout<<maxi<<endl;
    return 0;

}