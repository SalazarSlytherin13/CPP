#include<iostream>
using namespace std;

class Shape{
    protected:
       int height, width;

    public:
        virtual void area()=0;

        void getDim(int x, int y){
            height=x;
            width=y;
        }
};

class Rectangle:public Shape{
    public:
       void area(){
        int a=height*width;
        cout<<"The area of rectangle is: "<<a<<endl;
       }
};

class Triangle:public Shape{
    public:
       void area(){
        int a=(1/2)*(height*width);
        cout<<"The area of traingle is: "<<a<<endl;
       }
};

int main(){
    Rectangle R1;
    R1.getDim(3,4);
    R1.area();

    Triangle T1;
    T1.getDim(6,4);
    T1.area();
}