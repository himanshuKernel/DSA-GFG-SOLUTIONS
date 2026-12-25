class Solution {
  public:
    vector<int> frequencyCount(vector<int>& arr) {
        // code here
        int n = arr.size();
        
        //pre computation
        vector<int> hash(n+1,0);
        for(int i=0;i<n;i++)
            hash[arr[i]] ++;
        
        //fetching
        vector<int> ans;
        for(int i=1;i<=n;i++)
            ans.push_back(hash[i]);
            
        
        return ans;
    }
};
