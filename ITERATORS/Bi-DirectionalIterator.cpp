#include<iostream>
#include<list>
#include<vector>
using namespace std;
int main(){
    // Bi-directional Iterator
    list<int>mylist;
    mylist.push_back(10);
    mylist.push_back(20);
    mylist.push_back(30);
    // traversing using iterator
    list<int>::iterator it = mylist.begin();

    while(it != mylist.end()){
        // writing
        (*it) = (*it) + 2;
        // read
        cout<< (*it) <<endl;
        // forward move 
        it++;
    }
    cout<<"moving backward"<<endl;;
    // lets Try moving Backward 
    list<int>:: iterator it1 = mylist.end();

    while(it != mylist.begin()){
        it --;
        cout<< *it <<endl;
    }


    return 0;
}