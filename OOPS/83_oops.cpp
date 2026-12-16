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

class Derived:public Base{
    int c;
    public:
      void mul(){
        c=get_a()*b;
      }
      void display(){
        cout<<c<<endl;
      }
     
      
};

int main(){
    Derived D;
    
    D.get_ab();
    D.show();
    D.mul();
    D.display();
    D.b=20;
    D.mul();
    D.display();
}

