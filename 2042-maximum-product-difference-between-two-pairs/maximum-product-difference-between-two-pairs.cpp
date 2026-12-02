class Solution {
public:
    int maxProductDifference(vector<int>& nums) 
    {
        int n = nums.size();
        multiset<int> s;
        for(auto i : nums)
        {
            s.insert(i);
        }   
        auto it = s.begin();
        int w = *it;
        it++;
        int x = *it;
        auto rit = s.rbegin();
        int y = *rit;
        rit++;
        int z = *rit;
        int ans = (z*y) - (w*x);
        return ans;

    }
};