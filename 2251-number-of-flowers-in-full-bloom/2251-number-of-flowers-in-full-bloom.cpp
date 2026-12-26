class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& f, vector<int>& p) {
        vector<pair<int, int>> vp;
        for (int i = 0; i < p.size(); i++) vp.push_back({p[i], i});
        sort(vp.begin(), vp.end());
        multiset<pair<int, int>> st; 
        for (int i = 0; i < f.size(); i++) 
        {
            st.insert({f[i][0], -1});
            st.insert({f[i][1] + 1,  1});
        }

        vector<int> ans(p.size(), 0);
        int cur = 0;
        auto it = st.begin();
        for (int i = 0; i < p.size(); i++) 
        {
            while (it != st.end() && it->first <= vp[i].first) 
            {
                cur += -it->second;
                ++it;
            }
            ans[vp[i].second] = cur;
        }
        return ans;
    }
};