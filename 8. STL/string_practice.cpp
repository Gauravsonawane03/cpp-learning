#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "software";
    s.append(" engineering");
    cout<<s.length()<<endl;
    cout<<s[0]<<endl;
    cout<<s[s.size()-1]<<endl;
    cout<<s.substr(0,8)<<endl;
    cout<<s.find("engineering")<<endl;
    for(int i=0;i<s.size();i++){
        cout<<s[i]<<" ";
    }
}