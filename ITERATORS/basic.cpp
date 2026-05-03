#include<iostream>
#include<vector>
using namespace std;
int main(){
    // creating the vector.
    vector<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);
    arr.push_back(40);
    arr.push_back(50);
    //traversing the iterrator.
    // create a iterator
    vector<int> :: iterator it = arr.begin();
    while(it!= arr.end()){
        cout<< *it << " ";
        it++;
    }
    return 0;
}