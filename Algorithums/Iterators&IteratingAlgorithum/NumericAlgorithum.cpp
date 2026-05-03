#include<iostream>
#include<algorithm>
#include<vector>
#include<numeric>
using namespace std;
int main(){
    // numeric algorithum
    vector<int> arr(5);
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;
    // accumulate algorithum
    int total =accumulate(arr.begin(), arr.end(), 0);  
    cout<<"the total sum of the array is: "<<total<<endl;  
    int total1 =accumulate(arr.begin(), arr.end(), 100);  
    cout<<"the total sum of the array with initial value 1000 is: "<<total1<<endl;
    //Inner product algorithum
    vector<int> first(5);
    first[0] = 1;
    first[1] = 2;
    first[2] = 3;
    first[3] = 4;
    first[4] = 5;
    vector<int> second(5);
    second[0] = 10;
    second[1] = 20;
    second[2] = 30;
    second[3] = 40;
    second[4] = 50;
    int result = inner_product(first.begin(), first.end(), second.begin(), 0);
    cout<<"the inner product of the two arrays is: "<<result<<endl; 

    // partial sum algorithum
    vector<int> result1(first.size());
    partial_sum (first.begin(), first.end(),result1.begin());
    for(int a : result1){
        cout<<"The partial sum of the number the first vector "<< a << endl;
    }cout<<endl;

    // iota algorithum
    iota(first.begin(),first.end(), 250);
    for(int a: first){
        cout<<"the iota of the first vector: "<< a <<endl;
    }
    cout<<endl;


    return 0;
}
