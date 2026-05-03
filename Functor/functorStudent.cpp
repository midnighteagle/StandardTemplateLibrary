#include<iostream>
#include<string>
using namespace std;

class student {
    public:
    int marks;
    string name;
    // creating the constructor
    student(){

    }
    student(int m, string n){
        this -> marks = m;
        this -> name  = n;
    }
    
};
class StudentComparator{
    public:
        bool operator()(student a, student b){
            return a.marks < b.marks;
        }
};
int main(){
    student s1;
    student s2;

    s1.marks = 99;
    s1.name = "akshat";
    s2. marks = 98;
    s1.name = "abhishek";
    StudentComparator cmp;

    if(cmp(s1,s2)){
        cout<<"abhishek ke marks akshat se kam hai "<<endl;
    }
    else{
        cout<<"akshat ke marks abhishek se kam hai "<<endl;
    }


    return 0;
}