#include<iostream>
using namespace std;

class A{
    public:
       A(){
        cout<<"Default Constructor of A"<<endl;
       }

       A(int x){
        cout<<"Parameterized Constructor of A"<<endl;

       }
};

class B: public A{
    public:
       void display(){
        cout<<"Function of Class B"<<endl;
       }
};

int main(){
    B obj;
    obj.display();
}