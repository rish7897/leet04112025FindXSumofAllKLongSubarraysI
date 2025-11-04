#include<iostream>
using namespace std;

static bool comparator(const pair<int,int> &a, const pair<int,int> &b){
    if(a.second == b.second){
        return a.first > b.first;
    }
    return a.second > b.second;
}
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
            freqArr.push_back(make_pair(i.first, i.second));
        }
        sort(freqArr.begin(), freqArr.end(), comparator);
        int sum = 0;
        for(int i = 0; i < x && i < freqArr.size(); i++){
            sum += freqArr[i].first * freqArr[i].second;
        }
        ans.push_back(sum);
    }
    return ans;
}