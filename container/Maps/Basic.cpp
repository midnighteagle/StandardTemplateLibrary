#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main(){
    // creation of unordered_map
    unordered_map<string, string> umap;
    // insertion of key-value pairs
    umap["in"] = "India";

    // another way of insertion
    umap.insert(make_pair("us", "United States"));

    // creation of pairs then insertion
    pair<string, string> p1 ;
    // filling pair
    p1.first = "br";
    p1.second = "Brazil";
    // inserting pair into unordered_map
    umap.insert(p1);

    // to access elements using key
    cout<<"Key: in , Value: "<< umap["in"] << endl;
    // second way to access elements using key
    cout<<"Key: us , Value: "<< umap.at("us") << endl;

    
    // updating value of key
    umap["br"] = "Brasil";
    cout<<"Key: br , Value: "<< umap["br"] << endl;
    // other way to update elements using key
    umap.at("us") = "United state of America";

    // getting the size of unordered_map
    cout<< "size of unordered_map is "<< umap.size() << endl;

    // iterating over unordered_map
    unordered_map<string, string> :: iterator it;
    for(it = umap.begin(); it != umap.end(); it++){
        cout<<"Key: " << it->first << " , Value: " << it->second << endl;
    }   
    // other way to iterate using auto keyword
    for(auto &pr : umap){
        cout<<"Key: " << pr.first << " , Value: " << pr.second << endl;
    }   

    //iterator to find the keys using while 
    unordered_map<string, string> :: iterator itr = umap.begin();
    while(itr != umap.end()){
        cout<<"Key: " << itr->first << " , Value: " << itr->second << endl;
        itr++;
    }
    // this is another way to iterate using pair via while loop
    while (itr != umap.end()){
        pair<string, string> p = *itr;
        cout<<"Key: " << p.first << " , Value: " << p.second << endl;
        itr++;
    }

    // now finding the key in unordered_map
    if(umap.find("in") != umap.end()){
        cout<<"Key found "<< endl;
    }
    else{
        cout<<"Key not found "<< endl;
    }

    // using the count function to find the key
    if(umap.count("in")==0){
        cout<<"Key not found "<< endl;
    }
    if(umap.count("in")==1){
        cout<<"Key found "<< endl;
    }
    // eraseing the key value pairs using erase function
    umap.erase(umap.begin(), umap.end());


   // cheaking the size of unordered_map before clearing
    cout<< "size of unordered_map after clear is "<< umap.size() << endl;
    
    // clearing the unorderded_map
    umap.clear();
    cout<< "size of unordered_map after clear is "<< umap.size() << endl;

    // checking if unordered_map is empty
    if(umap.empty()){
        cout<<"unordered_map is empty "<< endl;
    }
    else{
        cout<<"unordered_map is not empty "<< endl;
    }





    return 0;
}