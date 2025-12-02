#include <iostream>
using namespace std;
int searchRec(int A[],int n,int key,int i){
    if(i==n){
        return -1;
    }
    if(A[i]==key){
        return i;
    }
    return searchRec(A,n,key,i+1);
}
int main(){
    int s;
    int A[10]={5,4,3,2,1,6,10,9,7,8};
    cout<<"Search for= ";
    cin>>s;
    int p=searchRec(A,10,s,0);
    if(p==-1){
        cout<<"not found";
    }else{
        cout<<"found at index "<<p;
    }
    return 0;
}
