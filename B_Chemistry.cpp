#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        string s;cin>>s;
        int hash[26];
        for(int i=0;i<26;i++)hash[i]=0;
        for(auto&c:s){
            hash[c-int('a')]++;
        }
        for(auto&x:hash){
            if(x%2==1&&k>0){
                k--;x--;
            }
        }
        bool valid=true;
        if(k==0){
            //lets check the count of odd
            int c=0;
            for(auto&x:hash){
                if(x&1)c++;
            }
            if(c>1)valid=false;
        }
        
        if(valid)cout<<"YES\n";
        else cout<<"NO\n";

    }
}