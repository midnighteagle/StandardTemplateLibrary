#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int> first;
    list<int> second;
    first.push_back(10);
    first.push_back(20);
    first.push_back(30);
    first.push_back(40);
    first.push_back(50);
    // inserting 60 at the beginning in list first
    first.insert(first.begin(), 60); // inserting 60 at the beginning

    second.push_back(100);
    second.push_back(200);
    second.push_back(300);
    second.push_back(400);
    second.push_back(500);
    // inserting 600 at the beginning in list second
    second.insert(second.begin(), 600); // inserting 600 at the beginning
// printing the two lists before swapping
//  printing the first list before swapping
    cout<<"First list before swap: ";
    for(auto it=first.begin(); it!=first.end(); it++){
        cout<<*it<<" ";
    }
    cout<<endl;
        // printing the second list before swapping
    cout<<"Second list before swap: ";
    for(auto it=second.begin(); it!=second.end(); it++){
        cout<<*it<<" ";
    }
    cout<<endl;

    // swapping the two lists
    first.swap(second);

// printing the two lists after swapping
    // printing the first list after swapping
    cout<<"First list after swap: ";
    for(auto it=first.begin(); it!=first.end(); it++){
        cout<<*it<<" ";
    }
    cout<<endl;
    // printing the second list after swapping
    cout<<"Second list after swap: ";
    for(auto it=second.begin(); it!=second.end(); it++){

        cout<<*it<<" ";
    }
    cout<<endl;

    // now eraesing all the elements from first list
    first.erase(first.begin(), first.end());
    cout<<"Size of first list after erasing all elements: "<<first.size()<<endl;

    // now eraseing all the elements from second list
    second.erase(second.begin(), second.end());
    cout<<"Size of second list after erasing all elements: "<<second.size()<<endl;

    return 0;
}