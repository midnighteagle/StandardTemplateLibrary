#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q1, q2;
    // inserting elements into q1   
    q1.push(1);
    q1.push(2);
    // inserting elements into q2
    q2.push(100);
    q2.push(200);

    cout << "Before swap:" << endl; 
    cout << "Front of q1: " << q1.front() << ", Back of q1: " << q1.back() << endl;
    cout << "Front of q2: " << q2.front() << ", Back of q2: " << q2.back() << endl;

    // swapping the queue 1 and 2.
    q1.swap(q2);


    cout << "After swap:" << endl;
    cout << "Front of q1: " << q1.front() << ", Back of q1: " << q1.back() << endl;
    cout << "Front of q2: " << q2.front() << ", Back of q2: " << q2.back() << endl;
    return 0;
}
