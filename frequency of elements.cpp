#include<iostream>
#include<map>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    map<int,int>freq;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        freq[arr[i]]++;
    }
    for(auto x:freq){
        cout<<x.first<<"->"<<x.second<<endl;
    }
    return 0;
}