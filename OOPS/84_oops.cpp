#include<iostream>
using namespace std;

class Base{
    int a;
    public:
      int b;
      void get_ab(){
        cin>>a>>b;
      }

      int get_a(){
        return a;
      }

      void show(){
        cout<<a<<" "<<b<<endl;
      }
};

class Derived:private Base{
    int c;
    public:
      void mul(){
        get_ab();
        c=get_a()*b;
      }
      void display(){
        cout<<get_a()<<" "<<b<<" "<<c<<endl;
      }
};

int main(){
    Derived D;
    D.mul();
    D.display();
  
}

