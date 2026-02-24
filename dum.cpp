#include <iostream>
#include <string>
using namespace std;

class Sigma{
public:
    int aura;
    friend ostream& operator <<(ostream& os, Sigma& obj){
        os<<obj.aura<<" too much aura"<<endl;
        return os;
    }
};

class Matrix{
public:
    int mat[3][3];
    friend Matrix operator *(Matrix& a, Matrix& b);
};
Matrix operator *(Matrix& a,Matrix& b){
    Matrix res;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            res.mat[i][j]=0;
            for(int k=0;k<3;k++){
                res.mat[i][j]+=a.mat[i][k]*b.mat[k][j];
            }
        }
    }
}
int main() {

    return 0;

}