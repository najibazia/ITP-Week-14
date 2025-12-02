#include <iostream>
using namespace std;
struct course{
    string name;
    float gpa;
};
struct address{
    string street;
    string city;
    string state;
    int zip;
};
struct student{
    float cgpa;
    course c1;
    course c2;
    address addr;
};
student Student(){
    student s;
    cout<<"CGPA= ";
    cin>>s.cgpa;
    cout<<"Course 1  ";
    cin>>s.c1.name;
    cout<<"GPA 1= ";
    cin>>s.c1.gpa;
    cout<<"Course 2 ";
    cin>>s.c2.name;
    cout<<"GPA 2 ";
    cin>>s.c2.gpa;
    cout<<"street=";
    cin>>s.addr.street;
    cout<<"City= ";
    cin>>s.addr.city;
    cout<<"State=";
    cin>>s.addr.state;
    cout<<"ZIP= ";
    cin>>s.addr.zip;
    return s;
}
int main(){
    student s1,s2;
    cout<<"Student 1=";
    s1=Student();
    cout<<"Student 2=";
    s2=Student();
    if(s1.c1.gpa > s2.c1.gpa){
        cout<<s1.c1.name<<" Top 1=";
    }else{
        cout<<s1.c1.name<<" Top 2=";
    }
    if(s1.c2.gpa > s2.c2.gpa){
        cout<<s1.c2.name<<" Top 1=";
    }else{
        cout<<s1.c2.name<<" Top 2=";
    }
    if(s1.cgpa > s2.cgpa){
        cout<<" Student 1 has high cgpa ";
    }else if(s2.cgpa > s1.cgpa){
        cout<<" Student 2 has higher cgpa";
    }else{
        cout<<"equal";
    }
    return 0;
}
