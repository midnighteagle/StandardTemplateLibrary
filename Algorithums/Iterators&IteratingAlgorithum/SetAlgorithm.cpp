#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    // creation of vector
    vector<int>first;
    first.push_back(1);
    first.push_back(2);
    first.push_back(3);

    vector<int> second;
    second.push_back(4);
    second.push_back(3);
    second.push_back(5);
    vector<int>result;
    // set_Union algorithum
    set_union(first.begin(), first.end(), second.begin(),second.end(), inserter(result, result.begin()));
    for(int a : result){
        cout<< " the union of the two vector is: "<< a << endl;
    }
    cout<<endl;
    // intersection
    set_intersection(first.begin(), first.end(), second.begin(),second.end(), inserter(result, result.begin()));
    for(int a : result){
        cout<<" the Intersection of the two vector is: "<< a << endl;
    }
    cout<<endl;

    // set diffrence
    set_difference(first.begin(), first.end(), second.begin(),second.end(), inserter(result, result.begin()));
    for(int a : result){
        cout<<" the set Diffrence of the two vector is: "<< a << endl;
    }
    cout<<endl;
    
    // semmetric diffrence
    set_symmetric_difference(first.begin(), first.end(), second.begin(),second.end(), inserter(result, result.begin()));
    for(int a : result){
        cout<<" the set Symmetric Diffrence of the two vector is: "<< a << endl;
    }
    cout<<endl;


    return 0;

}