#include<iostream>
#include <algorithm>
#include<map>
#include <string>
#include<vector>
using namespace std;

int max(std::map<int, int> myMap){
            
    int maxKey = 0;
    int maxValue = std::numeric_limits<int>::min();  // Start with the lowest possible integer
    
    // Step 1: Iterate through the map to find the max value
    for (const auto& pair : myMap) {
        if (pair.second > maxValue) {
            maxValue = pair.second;
            maxKey = pair.first;
        }
    }
    return maxValue;
}
int nextunique(int arr[],int start,int orig,int n){
    for(int i=start;i<n;i++){
        if(arr[i]!=orig){
            return arr[i];
        }
    }
    return orig;
}
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int a[n];
        int output[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        map<int,int>myMap;
        output[0]=a[0];
        myMap[a[0]]++;
        for(int i=1;i<n;i++){
            int highest=max(myMap);
            if(myMap[a[i]]==highest &&myMap[nextunique(a,i+1,a[i],n)]<highest){
                output[i]=nextunique(a,i+1,a[i],n);
                myMap[output[i]]++;
            }
            else{
                output[i]=a[i];
                myMap[output[i]]++;
            }
        }
        for(int i=0;i<n;i++){
            cout<<output[i]<<" ";
        }
        cout<<endl;
       
        
    }
}