#include<iostream>
#include <algorithm>
#include<map>
#include <string>
#include<vector>
#include<set>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int arr[n];
        set<int>myset;
        int value[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
            myset.insert(arr[i]);value[i]=1;
        }
        if(myset.size()==n){
            cout<<2<<endl;
            continue;
        }
        bool stable=false;
        int year=1;
        while(!stable){
            year++;
            for(int i=0;i<n;i++){
                
                value[arr[i]-1]=1;
                cout<<value[i];
            }
            cout<<endl;
            stable=true;
        }

    }
}