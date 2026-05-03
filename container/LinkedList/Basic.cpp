#include<iostream>
#include<list>
#include<algorithm>
using namespace std;
int main(){
    // create a list of integers
    list<int> mylist;

    // insertion of elements from back
    mylist.push_back(10);
    mylist.push_back(20);
    mylist.push_back(30);
    mylist.push_front(40);
    //10->20->30->40


    // inserting the element from front
    mylist.push_front(50);
    mylist.push_front(70);
    mylist.push_front(90);
    mylist.push_back(10);
    //10->90->70->50->40->10->20->30

    mylist.remove(10); // removing the element 10
    // now the list is 90->70->50->40->20->30

    // now print the elements of list using iterator
    cout<<"Elements of list are: ";
    list <int> :: iterator it;
    for(it=mylist.begin(); it != mylist.end(); it++){
        cout<< *it <<" ";
    }
    cout<<endl;

    list <int> :: iterator it= mylist.begin();
    while(it != mylist.end()){
        cout<< *it <<" ";
        it++;
    }
    cout<<endl;




    // now pop the elements from back
    mylist.pop_back();
    mylist.pop_back();
    // now the list is 90->70->50->10->20


    // now pop the elements from front
    mylist.pop_front();
    mylist.pop_front();
    // now the list is 50->10->20

    // now cheaking the element in front and back
    cout<<"Front element is: "<<mylist.front()<<endl;
    cout<<"Back element is: "<<mylist.back()<<endl;

    // now print the size of list
    cout<<"Size of list is: "<<mylist.size()<<endl;


    // now print the elements of list
    cout<<"Elements of list are: ";
    for(auto it=mylist.begin();it!=mylist.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;


    // clear the list
    mylist.clear();
    cout<<"Size of list after clearing is: "<<mylist.size()<<endl;



    // now using the empty function
    if(mylist.empty()){
        cout<<"List is empty now."<<endl;
    }else{
        cout<<"List is not empty."<<endl;
    }





    return 0;
}