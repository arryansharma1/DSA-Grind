class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n,i,x=0;
        n=nums.size();
        vector<int> ans;
        for(i=0;i<(2*n);i++)
        {
            ans.push_back(nums[x]);
            if(x==(n-1))
            {
                x=0;
            }
            else
            {
                x++;
            }
        }
        return ans;
    }
};