#include<iostream>
#include<queue>
using namespace std;
int main(){
    // creation of priority queue
    priority_queue<int> pq;
    // max Heap -> maximum value -> highest priority
    pq.push(5); // O(log n)
    pq.push(2);  // O(log n)
    pq.push(15); // O(log n)
    pq.push(8); // O(log n)
    pq.push(10); // O(log n)
    //15,10,8,5,2
    cout<<"Size of priority queue: "<<pq.size()<<endl;
    cout<<"Top element of priority queue: "<<pq.top()<<endl;

    // removing elements from priority queue
    pq.pop();
    // 10,8,5,2
    cout<<"Size of priority queue after pop: "<<pq.size()<<endl;
    cout<<"Top element of priority queue after pop: "<<pq.top()<<endl;
    if(pq.empty()==true){
        cout<<"Priority queue is empty"<<endl;
    }
    else{
        cout<<"Priority queue is not empty"<<endl;
    }
    return 0; 
}