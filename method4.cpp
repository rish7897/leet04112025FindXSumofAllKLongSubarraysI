#include<iostream>
using namespace std;

vector<int> findXSum(vector<int>& nums, int k, int x) {
    unordered_map<int,int> freq;
    for(int i = 0; i < k; i++){
        freq[nums[i]]++;
    }
    vector<int> ans;
    for(int i = 0; i <= nums.size() - k; i++){
        if(i != 0){
            freq[nums[i - 1]]--;
            freq[nums[i + k - 1]]++;
        }
        vector<vector<int>> freqArr;
        for(auto i : freq){
            vector<int> temp = {i.second, i.first};
            freqArr.push_back(temp);
        }
        sort(freqArr.begin(), freqArr.end(), greater<vector<int>>());
        int sum = 0;
        for(int i = 0; i < x && i < freqArr.size(); i++){
            sum += freqArr[i][0] * freqArr[i][1];
        }
        ans.push_back(sum);
    }
    return ans;
}