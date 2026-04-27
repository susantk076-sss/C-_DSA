#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;

    int arr[1000];
    cout<<"enter"<<n<< "numbers:\n";
    for(int i=0;i<n;i++) cin>> arr[i];

    int freq[1001]={0};

    int repeating = -1,missing = -1;

    // count frequencies
    for(int i=0;i<n;i++){
        freq[arr[i]]++;
    }
    // find repeating and missing
    for(int i=1;i<=n;i++){
        if(freq[i]==2)
        repeating = i;
        else if (freq[i]==0)
        missing = i;
    }
    cout<<"repeating number:"<< repeating<< endl;
     cout<<"missing number:"<< missing<< endl;
     return 0;
}
