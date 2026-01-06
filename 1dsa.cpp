int main(){
    int n;
    cout<<"enter the no of elements in an array"<<"\n";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    //precompute
    map<int , int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;

    }
    int q;
    cout<<"enter no of queries"<<"\n";
    cin>>q;
    while(q--){
        int num;
        cout<<"enter the queries"<<"\n";
        cin>>num;
        cout<<mpp[num]<<endl;
       
    }
     return 0;
