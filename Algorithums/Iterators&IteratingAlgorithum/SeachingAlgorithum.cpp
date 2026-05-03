#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    // searching algorithum like binary_search, lower_bound, upper_bound, that is linear search.
    vector<int> arr(7);
    arr[0] = 10;;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 40;
    arr[4] = 50;
    arr[5] = 60;    
    arr[6] = 70;
    int target ;
    cout<<"Enter the value of the target: " ;
    cin>>target;


    // binary_search algorithum
    bool present = binary_search(arr.begin(), arr.end(), target);
    if(present){
        cout<<"the element is present in the array "<<endl;
    }else{      
        cout<<"the element is not present in the array "<<endl;
    }

    // lower_bound algorithum
    auto lb = lower_bound(arr.begin(), arr.end(), target);
    cout<<"the lower bound of the target element is at index: "<<lb - arr.begin()<<endl;
    cout<<"the lower bound of the target element is: "<<*lb<<endl;


    // upper_bound algorithum
    auto ub = upper_bound(arr.begin(), arr.end(), target);
    // it is used to print the index where upper bound present;
    cout<<"the upper bound of the target element is at index: "<<ub - arr.begin()<<endl;
    // it is used to find the upper bond value;
    cout<<"the upper bound of the target element is: "<< *ub <<endl;

    // equal_range aldorithm and it returns a pair of iterators not a single iterator
    auto eqr = equal_range(arr.begin(), arr.end(), target);
    cout<<"the equal range of the target element is: "<<*eqr.first<<endl;
    cout<<"the equal range of the target element is: "<<*eqr.second<<endl;

    // min max comparator
    int a = 10;
    int b = 20;
    cout<<"the minimum value between a and b is: "<<min(a,b)<<endl;
    cout<<"the maximum value between a and b is: "<<max(a,b)<<endl;

    // min max element in the Range
    auto minel = min_element(arr.begin(), arr.end());
    cout<<"the minimum element in the array is: "<<*minel<<endl;
    auto maxel = max_element(arr.begin(), arr.end());
    cout<<"the maximum element in the array is: "<<*maxel<<endl;

    

    return 0;
}