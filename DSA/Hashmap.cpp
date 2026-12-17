#include<iostream>
#include<vector>
#include<map>
#include<unordered_map>
using namespace std;

int main(){

    //creation
    unordered_map<string, int>m;

    //insertion
    //1
    pair<string, int>p = make_pair("OOPs",15);
    m.insert(p);

    //2
    pair<string, int>pair2("Maths",14);
    m.insert(pair2);
    
    //3
    m["DSA"]=9;

    m["DSA"]=15;

    //searching
    cout<<m["OOPs"]<<endl;
    cout<<m.at("Maths")<<endl;
    cout<<m["UHV"]<<endl;     //[] will create a new entry as m[UHV]=0 so now UHV exists
    cout<<m.at("UHV")<<endl;
   


}