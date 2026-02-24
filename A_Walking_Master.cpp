#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        long long a,b,c,d;
        cin>>a>>b>>c>>d;

        long long k=d-b;
        if(k<0){
            cout<<-1<<"\n";
            continue;
        }

        long long l=a+k-c;
        if(l<0){
            cout<<-1<<"\n";
            continue;
        }

        cout<<k+l<<"\n";
    }
    return 0;
}
