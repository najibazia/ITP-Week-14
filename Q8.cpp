#include <iostream>
using namespace std;
struct Student {
    string name;
    int age;
    string area; 
};
int main(){
    int N;
    cout << "no of stds=";
    cin >> N;
    Student stds[N];
    for (int i=0;i<N;i++){
        cout<<i+1;
        cout<<"Name: ";
        cin>>stds[i].name;
        cout<<"Age=";
        cin>>stds[i].age;
        cout<<"area=";
        cin>>stds[i].area;
    }
    for (int i = 0; i < N; i++) {
        cout << "Student"<<i + 1 << endl;
        cout << "Name="<<stds[i].name << endl;
        cout << "Age=" << stds[i].age << endl;
        cout << "Area= " << stds[i].area<< endl;
    }

    return 0;
}
