#include<iostream>
using namespace std;

class Parent{
    public:
      Parent(){
        cout<<"Parent Constructor"<<endl;
      }
};

class Child:public Parent{

};

int main(){
    Parent P;
    Child C;
}