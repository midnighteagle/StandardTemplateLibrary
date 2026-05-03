#include<iostream>
#include<set>
using namespace std;
int main(){
    set<int> st;
    st.insert(10);
    st.insert(20);
    st.insert(30);
    st.insert(40);
    // printing set elements
    for(auto i:st){
        cout<<i<<" ";
    }
    // second method to print set elements
    set<int>::iterator it= st.begin();
    while(it!=st.end()){
        cout<< *it <<" ";
        it++;
    }  
    
    cout<<endl;


    // find an element in set
    if(st.find(20)!=st.end()){
        cout<<"Element found"<<endl;
    }
    else{
        cout<<"Element not found"<<endl;
    }
    //
    // erase the element of set
    st.erase(st.begin(), st.end());
    cout<<"After erase "<<endl;
    cout<<st.size()<<endl;
    // size of set
    cout<<st.size()<<endl;
    st.clear();
    cout<<st.size()<<endl;
    // check set is empty or not
    if(st.empty()){
        cout<<"Set is empty"<<endl;
    }
    else{
        cout<<"Set is not empty"<<endl;
    }
    
    return 0;
}