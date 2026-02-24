#include<iostream>
using namespace std;
int main(){
    int n,k;cin>>n>>k;
    int s[n];
    for(int i=0;i<n;i++){
        cin>>s[i];
    }
    int need=s[k-1];int j=0;
    while(s[j]>=need){
        cout<<j<<endl;
        j++;
    }
    cout<<j<<endl;
    
}
