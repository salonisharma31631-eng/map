#include<iostream>
#include<map>
using namespace std;
int main(){
    string str;
    cin>>str;
    map<char,int>freq;
    for(char ch : str)
    freq[ch]++;
    for(char ch : str){
        if(freq[ch] ==  1){
            cout<<ch;
            return 0;
        }
    }
    cout<<"no non-repeating character";
    return 0;
}