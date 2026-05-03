#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> st;
    st.insert(10);
    st.insert(20);
    st.insert(30);
    st.insert(40);
    // printing set elements
    for(auto i:st){
        cout<<i<<" ";
    }
    // second method to print set elements
    unordered_set<int>::iterator it= st.begin();
    while(it!=st.end()){
        cout<< *it <<" ";
        it++;
    }   
    return 0;
}