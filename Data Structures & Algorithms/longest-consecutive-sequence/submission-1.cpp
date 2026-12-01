class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet;
        int number = 0;
        for(int n:nums){
            numSet.insert(n);
        }
        for(auto n : numSet){
            if (numSet.find(n-1)==numSet.end()){
                int curr = n;
                int len = 1;
                while(numSet.find(curr+1)!=numSet.end()){
                    curr++;
                    len++;
                }
                number = max(len,number);
            }
        }
        return number;

    }
};
