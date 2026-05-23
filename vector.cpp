#include<iostream>
#include<vector>
using namespace std;

int main(void){
    vector<int> arr(100);
    for(int i=0;i<10;i++){
        arr[i]=i;
        cout<<arr[i];
    }
    return 0;
}