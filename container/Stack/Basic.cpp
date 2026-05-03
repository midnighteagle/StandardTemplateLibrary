#include<iostream>
#include<stack>
using namespace std;
int main(){
    // creation 
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    cout<<"Top element: "<<st.top()<<endl; // 3
    st.pop();
    cout<<"Top element after pop: "<<st.top()<<endl; // 2
    cout<<"Size of stack: "<<st.size()<<endl; // 2
    cout<<"Is stack empty? "<<(st.empty() ? "Yes Empty" : "No not Empty")<<endl; // No

    // here we cannot iterate through stack elements directly.
    
    return 0;
}