#include <iostream>
using namespace std;

struct phone {
    int areaCode;
    int exchange;
    int number;
};
phone iPhone() {
    phone p;
    cout<<"Area Code= ";
    cin>>p.areaCode;
    cout<<"Exchange= ";
    cin>>p.exchange;
    cout<<"Number= ";
    cin>>p.number;
    return p;
}
void FinPhone(phone p,string label){
    cout<<label<<" ("<<p.areaCode<<") "<<p.exchange<<"-"<<p.number<<endl;
}
int main(){
    phone myPhone={212,767,8900};
    phone yourPhone=iPhone();
    cout<<endl;
    FinPhone(myPhone,"my no=");
    FinPhone(yourPhone,"ur no=");
    return 0;
}
