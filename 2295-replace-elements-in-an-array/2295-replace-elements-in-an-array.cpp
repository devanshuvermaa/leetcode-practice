class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int,int> mp;

        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }

        for(int i=0;i<m;i++){
            int first = operations[i][0];
            int second = operations[i][1];

            nums[mp[first]] = second;
            mp[second] = mp[first];
        }

        return nums;
    }
};