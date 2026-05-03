#include<iostream>
#include<forward_list>
using namespace std;
int main(){
    forward_list<int> list;
    list.push_front(10);
    list.push_front(20);
    list.push_front(30);

    // travesing using iterator
    forward_list<int> :: iterator it = list.begin();

    // this is used to writing in the list
    while(it != list.end()){
        (*it) = (*it) + 5;
        it++;
    }

    // this is used to reading the list
    it = list.begin();
    while(it != list.end()){
        cout<< *it << " ";
        it++;
    }

    // lets try moving backward
    /*
    forward_list<int> :: iterator it = list.end();
    while(it != list.begin()){
        cout<< *it << endl;
        it--; // it give error here!
    }
    */
    
    return 0;
}