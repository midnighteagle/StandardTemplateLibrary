#include<iostream>
#include<deque>
using namespace std;
int main(){
    // Creating a deque of integers
    deque<int> dq;
    // Adding elements to the deque
    dq.push_back(10); //10
    dq.push_back(20); //10->20
    dq.push_front(5); // 5->10->20
    // Displaying the elements of the deque
    cout << "Deque elements: ";
    for (const auto& elem : dq) {
        cout << elem << " ";
    }
    cout << endl;

    // using iterator to access elements using while loop
    cout << "Deque elements using iterator: ";
    deque<int>::iterator it = dq.begin();
    while (it != dq.end()) {
        cout << *it << " ";
        ++it;
    }
    cout << endl;

    // Removing elements from the deque
    dq.pop_back(); // Removes 20
    dq.pop_front(); // Removes 5
    // Displaying the elements after removal
    cout << "Deque elements after pop operations: ";
    for (const auto& elem : dq) {
        cout << elem << " ";
    }
    cout << endl;

    cout<< "Size of deque: " << dq.size() << endl;
    cout<< "front element: " << dq.front() << endl;
    cout<< "back element: " << dq.back() << endl;
    // Checking if the deque is empty
    if (dq.empty()== true) {
        cout << "Deque is empty" << endl;
    } else {
        cout << "Deque is not empty" << endl;
    }

    cout<< "Size of deque: " << dq.size() << endl;
    dq.clear();
    cout<< "Size of deque after clear(): " << dq.size() << endl;

    dq.insert(dq.begin(), 100); // Insert 100 at the beginning
    cout<<dq[0]<<endl; // Accessing the first element using indexing

    // erase the deque element
    dq.erase(dq.begin(), dq.end()); // Erase the first element to last element
    cout<< "Size of deque after erase(): " << dq.size() << endl;


    return 0;
}