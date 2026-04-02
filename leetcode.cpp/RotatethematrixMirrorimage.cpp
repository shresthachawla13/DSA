//BRUTE FORCE APPROACH
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of rows and columns in a matrix"<<endl;
    cin>>n;
    int matrix[n][n];
    cout<<"enter the elements of a matrix"<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];

        }
        cout<<" "<<endl;

    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            matrix[j][n-i-1]=matrix[i][j];
        }
    }
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
     cout<<matrix[i][j]<<" ";

        }
        cout<<" "<<endl;

}

}
//OPTIMAL APPROACH
#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of rows and columns in a matrix"<<endl;
    cin>>n;
    vector<vector<int>> matrix(n,vector<int>(n));
    cout<<"enter the elements of a matrix"<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];

        }
        cout<<" "<<endl;

    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            swap(matrix[i][j],matrix[j][i]);
        }
    }
    
for(int i=0;i<n;i++){
    reverse(matrix[i].begin(),matrix[i].end());
}
 for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
     cout<<matrix[i][j]<<" ";

        }
        cout<<" "<<endl;

}

}
