//remove duplicatesfrom an array
/*#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    int i=0;
    for(int j=i+1;j<n;j++){
        if(arr[i]!=arr[j]){
             i++;
            arr[i]=arr[j];
           
        }
    }
    
    int newsize=i+1;
    for(int i=0;i<newsize;i++)cout<<arr[i];
    return 0;
    
}*/
//check if the array is sorted 
/*#include <iostream>
using namespace std;
#include <vector>*/

/*int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=1;i<n;i++){
        if(arr[i-1]>arr[i]){
            cout<<"the array is not sorted"<<endl;
            return 0;
        }
       
    }
     cout<<"the array is sorted"<<endl;
    return 0;
}*/
/*bool isSorted(vector<int>& arr){
    for(int i=1;i<arr.size();i++){
        if(arr[i-1]>arr[i]){
            return false;
        }
    }
    return true;

}
int main(){
    int n;
    cout<<"enter the no of elememnts in an array"<<endl;
    cin>>n;
    int arr[n];
    
    for(int i=0;i<n;i++)cin>>arr[i];
    vector <int> v(arr,arr+n);
    isSorted(v);
    return 0;
}*/
/*#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    int temp=arr[0];
    for(int i=0;i<n;i++){
        arr[i-1]=arr[i];
    }
    arr[n-1]=temp;
    for(int i=0;i<n;i++)cout<<arr[i];
    return 0;
}*/
//rotating the array by one places
/*#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<" ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array"<<endl;

    for(int i=0;i<n;i++)cin>>arr[i];
    int temp=arr[0];
    for(int i=1;i<n;i++){
        arr[i-1]=arr[i];
    }
    arr[n-1]=temp;
    for(int i=0;i<n;i++)cout<<arr[i];
    return 0;
}*/
//rotating it by d places
/*#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elements in an array"<<" ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array"<<endl;

    for(int i=0;i<n;i++)cin>>arr[i];
    int d;
    cout<<"enter teh no of places by which array is to be rotated"<<endl;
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
    for(int i=0;i<n;i++)cout<<arr[i];
    return 0;

}*/
/*#include <iostream>
using namespace std;
void reverse(int arr[],int start,int end){
    while(start<=end){
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
}
int main(){
     int n;
    cout<<"enter the no of elements in an array"<<" ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array"<<endl;

    for(int i=0;i<n;i++)cin>>arr[i];
    int d;
    cout<<"enter the no of places by which array is to be rotated"<<endl;
    cin>>d;
    reverse(arr,0,d-1);
    reverse(arr,d,n-1);
    reverse(arr,0,n-1);
    for(int i=0;i<n;i++)cout<<arr[i];
    return 0;

}*/
#include <iostream>
using namespace std;
int main(){
     int n;
    cout<<"enter the no of elements in an array"<<" ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of an array"<<endl;
    for(int i=0;i<n;i++)cin>>arr[i];
    for(int j=0;j<n;j++){
        for(int i=j+1;i<n;i++){
            if(arr[j]==0 && arr[i]!=0){
                swap(arr[i],arr[j]);
            }
        }
    }
    for(int i=0;i<n;i++)cout<<arr[i];
    return 0;
}

