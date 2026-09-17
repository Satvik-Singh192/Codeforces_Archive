#include<bitstdc++.h>
using namespace std;

int_32 main(){
  int t;
  cin>>t;
  while(t--){
    int n;cin>>n;vector<int>arr(n);
    for(auto&x:arr)cin>>x;
    vector<int>pos(n+1,-1);
    for(int i=0;i<n;i++){
      pos[arr[i]]=i;
    }
    sort(arr.begin(),arr.end());

  }
}
/*
 *
 * 4 2 3 1
 * 1 2 3 4
 * [1, 4]
 *
 *
 * 3 4 1 2
 * 1 2 3 4
 * [1, 3], [2, 4]
 *
 * 1 6 3 4 5 2 
 * 1 2 3 4 5 6
 * [2, 6], [ ]
 *
 * 1 6 3 5 4 2 
 * 1 2 3 4 5 6
 *
 * [2, 6][4, 5]
 *
 * 5 3 1 4 2 
 * 1 2 3 4 5
 * [1 3][2 5][3 2]
 *
 */

