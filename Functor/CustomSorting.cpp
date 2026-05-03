#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class comparator{
    public:
        bool operator()(int a, int b){
            return a > b;
        }
};
int main(){
    vector<int> arr;
    arr.push_back(20);
    arr.push_back(10);
    arr.push_back(50);
    arr.push_back(11);
// accending order me sort krega 
    sort(arr.begin(),arr.end(),comparator());
    for(int a : arr){
        cout<< a << " ";
    }cout<<endl;
    return 0;
}
