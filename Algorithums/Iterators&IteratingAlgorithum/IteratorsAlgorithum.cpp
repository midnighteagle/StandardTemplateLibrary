#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void print(int a){
    cout<< a * 2 <<" ";
}


bool isEven(int a){
    return a % 2 == 0;
}


int main(){
    // 
    vector<int> arr(5);
    arr[0] = 10;
    arr[1] = 11;
    arr[2] = 12;
    arr[3] = 13;
    arr[4] = 14;
    arr[4] = 15;

    int target = 40;

    // find algorithm
    auto it = find(arr.begin(), arr.end(), target);
    cout<<*it<<endl;

    // find_if algorithm.
    auto it2 = find_if(arr.begin(), arr.end(), isEven);
    cout<<*it2<<endl;

    // for_each algorithm
    for_each(arr.begin(), arr.end(), print);

    // count algorithm
    int ans = count(arr.begin(), arr.end(), target);
    cout<<endl;
    cout<<ans<<endl;

    // count_if algorithm
    int ans2 = count_if(arr.begin(), arr.end(), isEven);
    cout<<"the even number counts is: "<<ans2<<endl;

    // sort algorithm
    sort (arr.begin(), arr.end());
    cout<<"after sorting the array is: ";
    for(int a : arr){
        cout<<a<<" ";
    }
    cout<<endl;

    // reverse algorithm
    reverse(arr.begin(), arr.end());
    cout<<"after reversing the array is: ";
    for(int a : arr){
        cout<<a<<" ";
    }
    cout<<endl;

    // rotate algorithm
    rotate(arr.begin(), arr.begin() + 3, arr.end());
    cout<<"after rotating the array is: ";
    for(int a : arr){
        cout<<a<<" ";
    }
    cout<<endl;
    // h.w -> left rotate.

    // printing the unique elements.
    cout<<"the unique elements are: ";
    auto it3 = unique(arr.begin(), arr.end());
    // it iteraters ke pehle sare unique elements honge.
    // it k bad sare duplicate elements honge.
    arr.erase(it3, arr.end()); // removing the garbage values.

    for(int a : arr){
        cout<<a<<" ";
    }
    cout<<endl;

    // partition algorithm
    auto it4 = partition(arr.begin(), arr.end(), isEven);
    cout<<"after partitioning the array is: ";
    for(int a : arr){
        cout<<a<<" ";
    }
    cout<<endl;

    return 0;

}