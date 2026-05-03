#include<iostream>
#include<queue>
using namespace std;
int main(){
    // creation of min priority queue
    priority_queue<int, vector<int>, greater<int>> minHeap;
    // min Heap -> minimum value -> highest priority
    // Insertion in minHeap
    minHeap.push(5); // O(log n)
    minHeap.push(2); // O(log n)
    minHeap.push(15); // O(log n)
    minHeap.push(8); // O(log n)
    minHeap.push(10); // O(log n)
    // 2,5,8,10,15
    cout<<"Size of minHeap: "<<minHeap.size()<<endl;
    cout<<"Top element of minHeap: "<<minHeap.top()<<endl;
    // removing elements from minHeap
    minHeap.pop();
    // 5,8,10,15
    cout<<"Size of minHeap after pop: "<<minHeap.size()<<endl;
    cout<<"Top element of minHeap after pop: "<<minHeap.top()<<endl;
    if(minHeap.empty()==true){
        cout<<"minHeap is empty"<<endl;
    }
    else{
        cout<<"minHeap is not empty"<<endl;
    }
    return 0;
}