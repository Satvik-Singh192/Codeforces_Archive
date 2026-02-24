#include <bits/stdc++.h>
using namespace std;

struct edge{
    int u,v,w;
};

bool cmp(edge a, edge b){
    return a.w<b.w;
}

int findparent(int v,vector<int>& parents){
    if(v==parents[v])return v;
    return parents[v]=findparent(parents[v],parents);
}

void unionset(int u,int v,vector<int>&parents,vector<int>& rank){
    u=findparent(u,parents);
    v=findparent(v,parents);
    if(u==v)return;

    if(rank[u]>rank[v]){
        parents[v]=u;
    }
    else if(rank[u]<rank[v]){
        parents[u]=v;
    }
    else{
        parents[u]=v;
        rank[v]++;
    }
}
int main(){
    
}