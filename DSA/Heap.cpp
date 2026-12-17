#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
   
    priority_queue<pair<string,int>, vector<pair<string,int>>, greater<int>>pq;

    pq.push({"Amit",11});
    pq.push({"Anil",34});
    pq.push({"Bhim",70});
    pq.push({"Chaitanya",27});
    pq.push({"Deepak",54});
    pq.push({"Esha",87});

    while(!pq.empty()){
        cout<<
        pq.pop();
    }
    



}