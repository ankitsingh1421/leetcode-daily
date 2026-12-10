class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;

        for(int i = 0;i<nums.size();i++){
            mp[nums[i]] = i;
        }
        for(auto &op : operations){

            int oldvalue =op[0];
            int newvalue = op[1];

           int index = mp[oldvalue];
           nums[index] = newvalue;

           mp.erase(oldvalue);
           mp[newvalue] = index; 
        }
        return nums;
    }
};