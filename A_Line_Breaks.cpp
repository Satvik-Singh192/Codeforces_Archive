#include<iostream>
#include<cmath>
using namespace std;


int main(){
    int t;cin>>t;
    while(t--){
        int n;int m;
        cin>>n>>m;
        int arr[n];
        string s;
        int cumulative=0;int x=0;
        for(int i=0;i<n;i++){
            cin>>s;
            arr[i]=s.size();
        }
        for(int i=0;i<n;i++){
            cumulative+=arr[i];
            if(cumulative<=m){
                x++;
            }
            else{
                break;
            }
        }
        cout<<x<<endl;


    }
}