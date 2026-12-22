#include<iostream>
using namespace std;

class Example{
    int a, b;
    public:
        Example(){
            cout<<"Default Constructor of Base Class"<<endl;
        }

        Example(int x, int y){
            cout<<"Parameterized Constructor of Base Class"<<endl;
            a=x;
            b=y;
        }

        void display(){
            cout<<a<<" "<<b<<endl;
        }
};

class Sample:public Example{
    int c, d;
    public:
       Sample(){
        cout<<"Default Constructor of Derived Class"<<endl;
       }

       Sample(int x, int y){
        cout<<"Parameterized Constructor of Derived Class"<<endl;
        c=x;
        d=y;
       }

       void show(){
        cout<<c<<" "<<d<<endl;
       }
};


int main(){
   Sample S2(300,400);
   S2.show();

}