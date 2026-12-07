class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int l = nums.size();
        vector<int> pre(l,1);
        vector<int> post(l,1);
        
        for(int i =0;i< l;i++){
            if(i==0)pre[i] = nums[i];
            else {
                pre[i] = pre[i-1]*nums[i];
            }
        }

         for(int i = l-1;i>=0;i--){
            if(i==l-1)post[i] = nums[i];
            else {
                post[i] = post[i+1]*nums[i];
            }
        }
        // for(int i =0;i< l;i++){
        //     cout<<pre[i]<<" "<<post[i]<<endl;
        // }
        vector<int> ans;
        for(int i =0;i<l;i++){
            if(i == 0) {
                ans.push_back(post[i+1]);
            }else if(i == l-1){
                ans.push_back(pre[i-1]);
            } else {
                ans.push_back(pre[i-1]*post[i+1]);
            }
        }

        return ans;

    }
};
