#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        int a,b;cin>>a>>b;
        int kx,ky,qx,qy;cin>>kx>>ky;cin>>qx>>qy;

        vector<pair<int,int>> king;
        set<pair<int,int>>hash;
        set<pair<int,int>> queen;
        king.emplace_back(kx+a,ky+b);
        king.emplace_back(kx+a,ky-b);
        king.emplace_back(kx-a,ky+b);
        king.emplace_back(kx-a,ky-b);
        king.emplace_back(kx+b,ky+a);
        king.emplace_back(kx-b,ky+a);
        king.emplace_back(kx+b,ky-a);
        king.emplace_back(kx-b,ky-a);
        for(auto&p:king){
            hash.insert(p);
        }

        queen.insert(make_pair(qx+a,qy+b));
        queen.insert(make_pair(qx+a,qy-b));
        queen.insert(make_pair(qx-a,qy+b));
        queen.insert(make_pair(qx-a,qy-b));
        queen.insert(make_pair(qx+b,qy+a));
        queen.insert(make_pair(qx-b,qy+a));
        queen.insert(make_pair(qx+b,qy-a));
        queen.insert(make_pair(qx-b,qy-a));

        int count=0;
        for(auto it=hash.begin();it!=hash.end();it++){
            pair<int,int>temp=make_pair(it->first,it->second);
            if(queen.find(temp)!=queen.end())count++;
        }
        cout<<count<<'\n';
        //scout<<"KING:\n";
        // for(auto&p:king){
        //     cout<<p.first<<" "<<p.second<<'\n';
        // }
        // cout<<"QUEEN\n";
        // for(auto it=queen.begin();it!=queen.end();it++){
        //     cout<<it->first<<" "<<it->second<<'\n';
        // }
    }

}