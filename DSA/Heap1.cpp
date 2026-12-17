#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

static bool cmp(int x, int y){

    if(abs(x)<abs(y)){
        return true;
    }

    else{
        return false;
    }
}

int main(){
    vector<int>v;

    v.push_back(100);
    v.push_back(70);
    v.push_back(60);
    v.push_back(-30);
    v.push_back(90);
    v.push_back(-40);
    v.push_back(200);
    v.push_back(-120);
    v.push_back(10);
    sort(v.begin(),v.end(),cmp);

    for(auto i:v){
        cout<<i<<" ";
    }


}