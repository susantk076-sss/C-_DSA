#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec;
    cout<<"Initial size="<<vec.size()<<endl;
    vec.push_back(25);
    cout<<"After push_back,size="<<vec.size()<<endl;
    //print the vector 
    for(int val: vec){
        cout<<val<<endl;
    }
    return 0;
}