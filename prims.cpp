#include <bits/stdc++.h>
using namespace std;


int main(){
    int n;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
    pq.push(make_pair(0,0));
    vector<int> visited(n,0);
    visited[0]=1;
    while(!pq.empty()){
        auto [t,w]=pq.top();pq.pop();
        

    }

}