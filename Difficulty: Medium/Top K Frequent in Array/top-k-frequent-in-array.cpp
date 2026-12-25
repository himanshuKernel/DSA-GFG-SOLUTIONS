class Solution {
  public:
    vector<int> topKFreq(vector<int> &arr, int k) {
        // Code here
        int n = arr.size();
        //counting freq
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)
            mp[arr[i]]++;
        
        //storing
        vector<int> ans;
        for(auto it:mp)
            ans.push_back(it.first);
        
        //sorting
        sort(ans.begin(),ans.end(),[&](int a,int b){
            if(mp[a]==mp[b])
               return a>b;
            return mp[a]>mp[b];
        });
        
        //returning topK
        ans.resize(k);
        return ans;
    }
};
