#include<iostream>
#include<vector>

using namespace std;
int main(){
    // random Access Iterators.
    vector<int>arr = {10,20,30,40,50};

    // traverse using iterator
    vector<int>:: iterator it = arr.begin();

    while(it != arr.end()){
        // write
        (*it) = (*it) + 7;
        // read
        cout<< (*it)<<endl;
        //forward move 
        it++;
    }cout<<endl;
    // backward moving.
    vector<int>:: iterator it2 = arr.end();

    while(it2 !=arr.begin()){
        // pehle piche jaunga --> backward.
        it2--;
        // again print
        cout << *it2 << " ";
    }
    cout<<endl;
    //random Access iterator
    vector <int> :: iterator it1 = arr.begin()+3;
    cout<< *it1 <<endl;
}