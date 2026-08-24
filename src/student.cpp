#include<string>
#include<iostream>
using namespace std;
class Student{

    private:
        int id;
        string name;
        double gpa;

    public:
        Student(int id,string name,double gpa){
            this->id=id;
            this->name=name;
            this->gpa=gpa;
        }

       void view() const{
            cout<<id<<" "<<name<<" "<<gpa<<endl;
        }


};