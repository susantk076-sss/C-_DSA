#include<iostream>
using namespace std;
void printDigit(int n){
    while(n!=0){
        int Digit=n%10;
        cout << Digit << endl;
        n=n/10;
   }
}
int main(){
    int n=3568;
    printDigit(n);
    return 0;
}