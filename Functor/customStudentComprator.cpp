#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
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
class comparator{
    public:
    bool operator()(student a, student b){
        if(a.marks == b.marks){
            return a.name < b.name;
        }
        return a.marks < b.marks;
    }
};
int main(){
    vector<student>arr;
    arr.push_back(student(90,"Love"));
    arr.push_back(student(90, "Lakshay"));
    arr.push_back(student(95, "Kunal"));
    sort (arr.begin(), arr.end(),comparator());
    

    for(student a: arr){
        cout << a.marks<<" "<<a.name <<endl;
    }
    cout << endl;
    return 0;
}