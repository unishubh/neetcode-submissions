class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> mp;
        int l = nums.size();
        int nc,ans=0;
        for(int i=0;i<l;i++){
            mp[nums[i]] = i;
        }
        for(int i=0;i<l;i++){
            nc = nums[i];
            if(mp.find(nc-1) != mp.end()){
                continue;
            } else {
                int nt = nc+1;
                int l = 1;
                while(mp.find(nt) != mp.end()){
                    nt++;l++;
                }

                ans = max(l, ans);
            }
        }

        return ans;

    }
};
