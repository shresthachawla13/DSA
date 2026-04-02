#include <bits/stdc++.h>
using namespace std;
bool checkBalanced(string s){
    stack<char>st;
    int n=s.length();
    for(int i=0;i<=n-1;i++){
        if(s[i]=='('|| s[i]=='{'||s[i]==']'){
            st.push(s[i]);

        }
        if(st.empty()) return false;
        char ch=st.top();
        st.pop();
        if(!((s[i]==')'&& ch=='(')||(s[i]==']'&&ch=='[')||(s[i]=='}'&&ch=='{'))){

        }
        else{
            return false;
        }

    }
    return st.empty();



}
int main(){
    string s;
    cin>>s;
    if(checkBalanced(s)){
        cout<<"balanced"<<endl;
    }
    else
    {
        cout<<"not balanced"<<endl;

    }
    return 0;
}