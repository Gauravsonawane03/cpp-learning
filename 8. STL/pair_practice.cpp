#include<iostream>
using namespace std;
int main(){
    vector<pair<int, int>> points={
        {10,3},
        {20,1},
        {30,2}
    };
    int sum=0;
    for(int i=0;i<points.size();i++){
        cout<<points[i].first<<" "<<points[i].second<<endl;
        sum+=points[i].second;
    }
    cout<<"Sum: "<<sum<<endl;
    return 0;
}
