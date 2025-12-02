#include <iostream>
using namespace std;
int multiplyres(int A[3][4],int B[4][3],int i,int j,int k){
    if(k==4){
        return 0;
    }
    return A[i][k]*B[k][j]+multiplyres(A,B,i,j,k+1);
}
void multiply(int A[3][4],int B[4][3],int C[3][3],int i,int j){
    if(i==3){
        return;
    }
    if(j==3){
        multiply(A,B,C,i+1,0);
        return;
    }
    C[i][j]=multiplyres(A,B,i,j,0);
    multiply(A,B,C,i,j+1);
}
int main(){
    int A[3][4]={{9,8,7,6},{5,3,2,9},{8,7,6,5}};
    int B[4][3]={{1,2,3},{4,5,6},{7,8,9},{1,1,1}};
    int C[3][3];
    multiply(A,B,C,0,0);
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
