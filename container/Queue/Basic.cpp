#include<iostream>
#include<queue>
using namespace std;
int main(){
    // creattion of queue
    queue<int> q;
    // inserting elements
    q.push(10);
    // 10 is at front now
    q.push(20);
    // 10->20;
    q.push(30);
    // 10->20->30
    q.push(40);
    // 10->20->30->40

    // size of queue
    cout<<"Size of queue: "<<q.size()<<endl;
    // accessing front and back elements
    cout<<"Front element: "<<q.front()<<endl;
    cout<<"Back element: "<<q.back()<<endl;
    // removing elements
    q.pop();
    // front element after pop
    cout<<"Front element after pop: "<<q.front()<<endl;
    // the size of the queue after pop
    cout<<"Size of queue after pop: "<<q.size()<<endl;

    // here no clear function to clear the queue

    // checking if queue is empty
    if(q.empty()){
        cout<<"Queue is empty"<<endl;
    }
    else{
        cout<<"Queue is not empty"<<endl;
    }

    return 0;
}