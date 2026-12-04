#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> nums;
    nums.push_back(10);
    nums.push_back(20);
    nums.push_back(30);
    nums.push_back(40);
    nums.push_back(50);
    nums.erase(nums.begin() + 2);
    nums.insert(nums.begin() + 2, 25);
    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << endl;
    }
    cout << nums.size() << endl;
    return 0;
}