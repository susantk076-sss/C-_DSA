#include<iostream>
using namespace std;
    int Dec_To_Binary(int DecNum){
        int ans=0,pow=1;
        while(DecNum>0){
            int rem=DecNum%2;
            DecNum /= 2;
            ans+= (rem*pow);
            pow+=10;
    }
    return ans;//binary form
    }
    int main(){
        int Dec_Num=50;
        cout<<Dec_To_Binary(Dec_Num)<<endl;
        return 0;
    }

