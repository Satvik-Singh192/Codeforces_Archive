#include<iostream>
#include <algorithm>
#include <string>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        int m,a,b,c;
        long long int seatable=0;
        cin>>m>>a>>b>>c;
        //first row preference
        if(m-a<0){
            seatable+=m;
        }
        else{
            seatable+=a;
            if(m-a>c){
                seatable+=c;
                c=0;
            }
            else{
                seatable+=m-a;
                c=c-(m-a);
            }
        }
        if(m-b<0){
            seatable+=m;
        }
        else{
            seatable+=b;
            if(m-b>c){
                seatable+=c;
                c=0;
            }
            else{
                seatable+=m-b;
                c=c-(m-b);
            }
        }
        cout<<seatable<<endl;
    }
}