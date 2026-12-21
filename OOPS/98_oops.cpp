#include<iostream>
using namespace std;

class A{
    public:
       A(int x){
        cout<<"Value of x is "<<x<<endl;
       }
};

class B:public A{
    public:
       B():A(10){                          //Constructor Chaining
        cout<<"Class B Constructor"<<endl;
       }

       void display(){
        cout<<"CLass B Function"<<endl;
       }
};

int main(){
    B B1;
    B1.display();
}