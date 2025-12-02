#include <iostream>
using namespace std;
bool Palan(string s,int i,int j){
    if(i>=j){
        return true;
    }
    if(s[i]!=s[j]){
        return false;
    }
    return Palan(s,i+1,j-1);
}
int main(){
    string s;
    cout<<"Enter string: ";
    cin>>s;
    if(Palan(s,0,s.length()-1)){
        
        cout<<"Palindrome";
    }else{
        cout<<"No Palindrome";
    }
    return 0;
}
