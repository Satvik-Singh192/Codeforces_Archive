#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n,a,b,c;
    int able=0;int solved=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a>>b>>c;
        if(a==1) able++;
        if(b==1) able++;
        if(c==1) able++;
        if(able>=2){
            solved++;
        }
        a,b,c=0;
        
    }
    cout<<solved<<endl;

}