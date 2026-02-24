#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string str[100];int i=0;
        char chr;
        while(chr!='\0'){
            cin>>chr;
            str[i]=chr;i++;
        }
        cout<<str<<endl;
    }
}