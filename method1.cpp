#include<iostream>
using namespace std;

vector<int> findXSum(vector<int>& nums, int k, int x) {
    vector<int> freq(51, 0);
    for(int i = 0; i < k; i++){
        freq[nums[i]]++;
    }
    vector<int> ans;
    
    for(int i = 0; i <= nums.size() - k; i++){
        if(i != 0){
            freq[nums[i + k - 1]]++;
            freq[nums[i - 1]]--;
        }
        int sum = 0;
        int count = x;
        vector<int>visited(51, 0);
        while(count--){
            int maxFreq = 0;
            int maxFrequentNum = 0;
            for(int j = 1; j <= 50; j++){
                if(visited[j] == 0 && freq[j] > maxFreq){
                    maxFreq = freq[j];
                    maxFrequentNum = j;
                }else if(visited[j] == 0 && freq[j] == maxFreq && j > maxFrequentNum){
                    maxFreq = freq[j];
                    maxFrequentNum = j;
                }
            }
            sum += maxFreq * maxFrequentNum;
            visited[maxFrequentNum] = 1;
        }
        ans.push_back(sum);
    }
    return ans;
}