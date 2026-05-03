#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    // heap algorithm
    vector<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);  
    arr.push_back(25);
    arr.push_back(5);
    arr.push_back(40);
    arr.push_back(35);
    // make_heap algorithum its complexity is O(n)
    make_heap(arr.begin(), arr.end());
    cout<<"the max element of the heap is: "<<arr.front()<<endl; // it returns the maximum element of the heap
    cout<<"the elements of the heap are: ";
    for(int a : arr){
        cout<< a <<" ";
    }cout<<endl;
    // push_heap algorithum its complexity is O(log n)
    arr.push_back(50); // first we need to push the element in the vector otherwise it will give wrong output
    for(int a : arr){
        cout<< a <<" ";
    }cout<<endl;
    
    push_heap(arr.begin(), arr.end()); // then we need to call the push_heap function
    for(int a : arr){
        cout<< a <<" ";
    }cout<<endl;

    // deletion od heap using pop_heap algorithum its complexity is O(log n)
    pop_heap(arr.begin(), arr.end()); // it will swap the first and last element of the heap.

    

    cout<<"before popping the element from the heap the elements are: ";
    for(int a : arr){
        cout<< a <<" ";
    }cout<<endl;


    arr.pop_back(); // then we need to remove the last element from the vector its complexity is O(1)
    cout<<"after popping the element from the heap the elements are: ";
    for(int a : arr){
        cout<< a <<" ";
    }cout<<endl;

    // sort_heap algorithum its complexity is O(n log n)
    sort_heap(arr.begin(), arr.end());
    cout<<"after sorting the heap the elements are: ";
    for(int a : arr){
        cout<< a <<" ";
    }cout<<endl;

}