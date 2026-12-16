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

      void displayprotected(){
        showprotectedPerson();
        showpublicPerson();
        showprotectedStudent();
       }

    public:
      void showpublicPerson(){
        cout<<"Show() in Public Section Person Class"<<endl;
      }

      void displayprivatePerson(){
        showprivatePerson();
      }

       
};

class Student:private Person{
    private:
       void showprivateStudent(){
        cout<<"Show() in Private Section Student Class"<<endl;
       }

    protected:
       void showprotectedStudent(){
        cout<<"Show() in Protected Section Student Class"<<endl;
       }

    //    void displayprotected(){
    //     showprotectedPerson();
    //     showpublicPerson();
      
    //    }

    public:
       void showpublicStudent(){
        cout<<"Show() in Public Section Student Class"<<endl;
       }

    void display(){
        displayprivatePerson();

    }
       
};

int main(){
    Student S;
    
    
   

}