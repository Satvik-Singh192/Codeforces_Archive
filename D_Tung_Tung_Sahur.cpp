#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

void solve() {
    // Your solution here
    string p;string s;
    cin>>p>>s;
    char key=p[0];int valid=1;
    int count=1;
    int second_count=0;
    int p_size=p.size();
    int s_size=s.size();
    if(s_size<p_size || s_size>(2*p_size)){
        cout<<"NO"<<endl;
        return;
    }
    int pointer=0;
    for(int i=1;i<p_size;i++){
        if(!valid)break;
        if(p[i]==key){
            count++;
            continue;
        }
        else{
            //cout<<"current key "<<key <<" :"<<count<<endl;
            for(pointer;pointer<s_size;pointer++){
                if(s[pointer]==key){
                    second_count++;
                }
                else{
                    //cout<<"instances found "<<second_count<<endl;
                    if(second_count< count || second_count>(2*count)){
                        valid=0;
                    }
                    count=1;
                    second_count=0;
                    break;
                }
            }
            key=p[i];
        }
    }
    if(valid)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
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