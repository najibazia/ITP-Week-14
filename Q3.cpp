#include <iostream>
using namespace std;
bool Seq(string s1,string s2,int i,int j){
    if(i==s1.length()){
        return true;
    }
    if(j==s2.length()){
        return false;
    }
    if(s1[i]==s2[j]){
        return Seq(s1,s2,i+1,j+1);
    }
    return Seq(s1,s2,i,j+1);
}
int main(){
   string x,y;
    cout<<"1st String=";
    cin>>x;
    cout<<"2nd String=";
    cin>>y;
    if(Seq(x,y,0,0)){
        cout<<"true";
    }else{
        cout<<"false";
    }
    return 0;
}
