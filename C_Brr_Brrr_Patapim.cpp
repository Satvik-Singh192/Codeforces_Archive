#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
#include<bitset>
using namespace std;

void solve() {
    // Your solution here
    int n;cin>>n;
    vector<vector<int>> grid(n, vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
        }
    }
    vector<int> ans;
    int sum=0;
    for(int i=0;i<n;i++){
        ans.emplace_back(grid[0][i]);
        sum+=grid[0][i];
    }    
    for(int j=1;j<n;j++){
        ans.emplace_back(grid[j][n-1]);
        sum+=grid[j][n-1];
    }
    
    

    int chaos=n*((2*n)+1);
    int key= abs(chaos-sum);
    cout<<key<<" ";
    for(int k:ans){
        cout<<k<<" ";
    }
    cout<<endl;
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}