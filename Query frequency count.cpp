#include<iostream>
#include<map>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<int,int>freq;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        freq[x]++;
    }
    int q;
    cin>>q;
    while (q--){
        int x;
        cin>>x;
        cout<<freq[x]<<endl;
    }
    return 0;
}