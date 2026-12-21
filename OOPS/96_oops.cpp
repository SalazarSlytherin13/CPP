#include<iostream>
using namespace std;

class Example{
    public:
       Example(){
        cout<<"Default Constructor of Example class"<<endl;
       }
};

class Sample:public Example{
    public:
       Sample(){
        cout<<"Default Constructor of Sample class"<<endl;
       }
};

int main(){
    Sample S;
}
