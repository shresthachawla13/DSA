/*#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of elemnts in an array"<<endl;
    cin>>n;
    int *arr=new int[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int s2=0;
    //int maxelement=*max_element(arr,arr+n);
    //int s1=maxelement*(maxelement+1)/2;
    int s1=arr[n-1]*(arr[n-1]+1)/2;
    for(int i=0;i<n;i++){
        s2+=arr[i];
    }
    int miss=s1-s2;
    cout<<miss<<endl;
    delete [] arr;
    return 0;

}*/
//now finding the missing element using hash array
#include <iostream>
using namespace std;
int main(){
    
}

