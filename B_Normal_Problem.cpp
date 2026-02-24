#include<iostream>
#include <algorithm>
#include <string>


using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size();
        string output;
        for(int i=0;i<n;i++){
            if(s[i]=='q'){
                s[i]='p';
            }
            else if(s[i]=='p'){
                s[i]='q';
            }
        }
        std::reverse(s.begin(), s.end());
        cout<<s<<endl;

    }
}