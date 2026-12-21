#include<iostream>
using namespace std;

class A{
    public:
      void f1(){
        cout<<"Function 1 from class A"<<endl;
      }

      void f2(){
        cout<<"Function 2 from class A"<<endl;
      }
};

class B: public A{
    public:
      void f1(){
        cout<<"Function 1 from class B"<<endl;
      }

      void f2(int x){                         //method hiding
        cout<<"Function 2 from class B"<<endl;
        cout<<"The value of x is "<<x<<endl;
      }
};

int main(){
    A A1;
    A1.f1();
    A1.f2();

    B B1;
    B1.f1();
    B1.f2(4);
    B1.A::f2();

    B1.A::f1();

    
}