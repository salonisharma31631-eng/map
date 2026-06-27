#include<iostream>
#include<map>
using namespace std;
int main(){
    string str;
    cin>>str;
    map<char,int>freq;
    for(char ch :str){
        freq[ch]++;
    }
for(auto x:freq){
    cout<<x.first<<"->"<<x.second<<endl;
}
return 0;
}
