#include<iostream>
using namespace std;
//recursion function calculate factorial
 int factorial(int n){
    if(n==0|| n==1){
        //base class
        return 1;
    } else{
        return n*factorial(n-1);
    }
}
    int main(){
        int num;
        cout<<"enter number :";
        cin>>num;
        cout<<"factorial of "<<num<<"is"<<"="<< factorial(num)<<endl;
        return 0;

    }
 