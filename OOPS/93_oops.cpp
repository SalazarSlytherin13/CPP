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

int main(){
    A A1;
    A1.f1();
    A1.f2();

    
}

