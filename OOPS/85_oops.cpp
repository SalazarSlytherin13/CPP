#include<iostream>
using namespace std;

class Base1{
    public:
       void display(){
        cout<<"Base1 Display"<<endl;
       }
};

class Base2{
    public:
       void display(){
        cout<<"Base2 Display"<<endl;
       }
};

class Child: public Base1, public Base2{
    public:
       void display(){
        cout<<"Child Display"<<endl;

        Base1::display();
        Base2::display();
       }
};

int main(){
    Child C1;

    C1.display();
}
