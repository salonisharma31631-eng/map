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
    int ans,maxi=0;
    for(auto x:freq){
        if(x.second>maxi)
{
    maxi=x.second;
    ans=x.first;
} 
 }
cout<<"most frequent element ="<<ans;
return 0;  
}