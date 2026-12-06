#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main()
{
    // vector<int> nums = {4, 7, 4, 4, 7};
    // vector<int> nums ={1,2,3,4};
    vector<int> nums;
    unordered_map<int, int> freq;
    for (auto num : nums)
    {
        freq[num]++;
    }
    if (nums.empty())
    {
        cout << "Array is empty" << endl;
        return 0;
    }
    int maxFreq = 0;
    int maxElement = 0;
    for (auto it = freq.begin(); it != freq.end(); it++)
    {
        cout << it->first << " : " << it->second << endl;
        if (it->second > maxFreq)
        {
            maxFreq = max(maxFreq, it->second);
            maxElement = it->first;
        }
    }
    cout << "Maximum Frequenecy: " << maxFreq << endl;
    cout << "Maximum Element: " << maxElement << endl;

    return 0;
}