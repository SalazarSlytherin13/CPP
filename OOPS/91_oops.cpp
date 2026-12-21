#include<iostream>
using namespace std;

class Father{
    public:
       void vehicle(){
        cout<<"Bajaj Scooter"<<endl;
       }
};

class Son: public Father{
    public:
       void vehicle(){
        cout<<"Hero Honda Bike"<<endl;
       }
};

int main(){
    Son S;
    Father F;
    F.vehicle();
    S.vehicle();
}