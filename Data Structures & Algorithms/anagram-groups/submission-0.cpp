class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<int>>mp;
        for(int i=0;i<strs.size();i++){
            vector<int>v(26,0);
            for(int j=0;j<strs[i].length();j++){
                v[strs[i][j]-'a']++;
                //cout<<v[strs[i][j]-'a']<<" "<<strs[i][j]-'a'<<endl;
            }
            mp[v].push_back(i);
        }
      //  cout<<mp.size()<<endl;
        vector<vector<string>> ans;
        for(auto it:mp){
            // cout<<it.first<<" "<<it.second<<endl;
            vector<string> tmp;
            for(int k = 0;k<it.second.size();k++){
              //  cout<<it.second[k]<<endl;
                tmp.push_back(strs[it.second[k]]);
            }
           // cout<<"--"<<endl;
            ans.push_back(tmp);
        }
        return ans;
    }
};
