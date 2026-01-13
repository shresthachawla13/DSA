#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
string twosum(vector <int> &arr,int target,int n){
    int low=0;
    int high=n-1;
    sort(arr.begin(),arr.end());
    while(low<high){
        int sum=arr[low]+arr[high];
        if(sum==target){
            return "yes";
        }
        else if(sum<target){
            low++;
        }
        else{
            high--;
        }
        
    }
    return "no";
}
int main(){
    int n;
    cout<<"enter the no of elemnts in an array"<<endl;
    cin>>n;
    vector <int> arr(n);

    for(int i=0;i<n;i++)cin>>arr[i];
    int target;
    cout<<"enter the element to be targeted for the sum of two elements from the array"<<endl;
    cin>>target;
    string s=twosum(arr,target,n);
    cout<<s;
    return 0;

}