#include<iostream>
using namespace std;

class A{
    public:
      int a;
      void fun(){
        cout<<"Class A"<<endl;
      }
};

class B: virtual public A{
    public:
      int b;
      void fun(){
        cout<<"Class B"<<endl;
      }
};

class C:virtual public A, virtual public B{
    public:
      int c;
      void show(){
        cout<<"Class C"<<endl;
      }
};

int main(){
    C obj;
    obj.fun();
    obj.show();
    obj.a=100;
    cout<<obj.a<<endl;
    cout<<sizeof(obj)<<endl;
}