#include<iostream>
using namespace std;

class Person{
    private:
      void showprivatePerson(){
        cout<<"Show() in Private Section Person Class"<<endl;
      }

    protected:
      void showprotectedPerson(){
        cout<<"Show() in Protected Section Person Class"<<endl;
      }
    
    void showpublicPerson(){
        cout<<"Show() in Public Section Person Class"<<endl;
      }
};

class Student:public Person{
    private:
       void showprivateStudent(){
        cout<<"Show() in Private Section Student Class"<<endl;
       }

    protected:
       void showprotectedStudent(){
        cout<<"Show() in Protected Section Student Class"<<endl;
       }

    public:
       void showpublicStudent(){
        cout<<"Show() in Public Section Student Class"<<endl;
       }
};

int main(){
    Student S;
    S.showpublicStudent();
    // S.showpublicPerson();
    // S.showprotectedStudent();
    // S.showprivateStudent();

}