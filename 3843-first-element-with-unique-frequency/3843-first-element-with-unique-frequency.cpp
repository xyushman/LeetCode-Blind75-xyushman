class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        unordered_map<int,int> freq;

        for(auto &i:nums) freq[i]++;

        unordered_map<int,int> freqCnt;

        for(auto &i:freq) freqCnt[i.second]++;

        for(auto i:nums){
            if(freqCnt[freq[i]]==1) return i; 
        }
        return -1;


    }
};