#include<bits/stdc++.h>
using namespace std;
vector<int> collision(vector<int>&arr){
    int n=arr.size();
    list<int>lt;
    for(int i=0;i<n;i++){ 
        if(arr[i]>0){
            lt.push_back(arr[i]);
        }
        else{
            while(!lt.empty()&&lt.back()>0&& lt.back()<abs(arr[i])){
                lt.pop_back();
            }
            if(!lt.empty()&&lt.back()==abs(arr[i]))lt.pop_back();
            else if(lt.empty()||lt.back()<0)lt.push_back(arr[i]);


        }

    }
    vector<int>ans(lt.begin(),lt.end());
    return ans;

}
int main(){
    vector<int>arr={4,7,11,2,-3-7,17,15,-16};
    vector<int>result=collision(arr);
    cout<<"result"<<endl;
    for(int x : result){
        cout<< x<<" ";

    }


}
