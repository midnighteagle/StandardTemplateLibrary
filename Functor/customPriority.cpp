#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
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
        // criteia -> min marks -> high priority
        return a.marks < b.marks;
    }
};
int main(){

    priority_queue<student,vector<student>, comparator>pq;
    pq.push(student(90,"love"));
    pq.push(student(77,"akshat"));
    pq.push(student(12,"aniket"));
    pq.push(student(88,"Abhinash"));
    pq.push(student(22,"anish"));
    cout<< pq.top().marks<< " " <<pq.top().name << endl; 
    // // max heap
    // priority_queue<int>pq;
    // priority_queue<int,vector<int>, less<int>> pq3;
    // // min heap
    // priority_queue<int,vector<int>, greater<int>> pq2;

    return 0;
}