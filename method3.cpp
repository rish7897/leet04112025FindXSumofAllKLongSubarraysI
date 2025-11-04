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
        vector<pair<int,int>> freqArr;
        for(auto i : freq){
            freqArr.push_back(make_pair(i.second, i.first));
        }
        sort(freqArr.begin(), freqArr.end(), greater<pair<int,int>>());
        int sum = 0;
        for(int i = 0; i < x && i < freqArr.size(); i++){
            sum += freqArr[i].first * freqArr[i].second;
        }
        ans.push_back(sum);
    }
    return ans;
}