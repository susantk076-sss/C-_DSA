#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int num, originalnum,remainder,n=0;
    double result=0.0;
    cout<<"enter an integer:";
    cin>>num;
    //count no. of digit
    while(originalnum !=0){
        originalnum /=10;
        ++n;
    }
    originalnum=num;
//complete the sum of nth power
while (originalnum !=0){
    remainder=originalnum%10;
    result+=pow(remainder,n);
    originalnum/=10;
}
if((int)result==num){
cout<<num<<"Is an atmstrong number :"<<endl;
}else{
    cout<<num<<"Is not an armstrong number :"<<endl;
}
 return 0;
}




