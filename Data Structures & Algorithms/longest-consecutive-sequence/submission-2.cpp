class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>mpp(nums.begin(),nums.end());
        int count = 0;

        for(int num : mpp){
            if(mpp.find(num - 1) == mpp.end()){
                int current = num;
                int position = 1;
                while(mpp.find(current + 1) != mpp.end()){
                    current++;
                    position++;
                }
                count = max(position, count);
            }
        }
        return count;
    }
};
