class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        if(nums.empty())
            return 0;
        sort(nums.begin(),nums.end());
        int curr_str=1;
        int longest=1;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]-nums[i-1]==1)
            {
                curr_str +=1;
            }
            else if(nums[i]-nums[i-1]==0)
               continue;
            else
               curr_str=1;
            
            longest= max(curr_str,longest);
        }
        return longest;
    }
};
