//BRUTE FORCE APPPROACH
//TIME COMPLEXITY 0(N^2)
//SPACE COMPLEXITY 0(1)
/*#include<bits/stdc++.h>
using namespace std;
int subarraySum(vector<int>&arr){
    int n=arr.size();
    int mod=1e9+7;
    int sum=0;
    for(int i=0;i<n;i++){
        int mini=arr[i];
        for(int j=i;j<n;j++){
            mini=min(mini,arr[j]);
            sum=(sum+mini)%mod;

        }
    }
    return sum;
}
int main(){
    vector<int>arr={3,1,2,4};
    int result=subarraySum(arr);
cout<<result<<endl;

}*/
//NOW breaking the problem into finding the contribution of each element 
//then total and getting the final result
//OPTIMAL APPROACH
#include<bits/stdc++.h>
using namespace std;


