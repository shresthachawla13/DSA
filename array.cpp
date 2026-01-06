#include <iostream>
using namespace std;
/*int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    //sorting
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
        //sorted array is 
       
    }
     for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }
    //printing the second largest element
    cout<<arr[1];

    cout<<endl;
    return 0;

}*/
//find second largest element without using sorting
/*int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    int lar=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>lar){
            lar=arr[i];

        }
    }
    int slar=-1;

    for(int i=0;i<n;i++){
        if(arr[i]!=lar && arr[i] >slar)
        {
            slar=arr[i];

        }
    }
    cout<<slar;
    return 0;
}*/
/*int main(){
    int n;
    cout<<"nter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    //checking if the array is sorted 
    for(int i=1;i<n;i++){
        if(arr[i]>=arr[i-1]){
             cout<<"array is sorted"<<endl;
             return 0;
        }
        else{
            return -1;
        }
    }
  }*/
 //remove duplicates from a sorted array
 int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    /*int i=0;
        for(int j=1;j<n;j++){
            if(arr[j]!=arr[i]){
                arr[i+1]=arr[j];
                i++;
                arr[i]=arr[j];
            }
        }*/
       /*int target;
       cout<<"enter the target"<<endl;
       cin>>target;
       for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
        if((arr[i]+arr[j])==target){
            cout<<i<<" "<<j;
        }
       }
    }*/
   for(int i=0;i<n;i++){
    if(arr[i]>=arr[i-1]){

    }
    else{
        cout<<"the array is not sorted"<<endl;
    }
   }
cout<<"the array is sorted"<<endl;
return 0;
    

    
}