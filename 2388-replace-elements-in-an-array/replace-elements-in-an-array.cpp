class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int> mpp;
        int n= nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
        for(auto it: op){
            int idx= mpp[it[0]];
            nums[idx]=it[1];
            mpp[it[1]]=idx;
        }
        return nums;
    }
};