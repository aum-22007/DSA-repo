class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int left = 0,right = 0;
        int n = g.size(),m = s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        while(left<m && right<n)
        {
            if(g[right]<=s[left])
            {
                right = right + 1;
            }
            left = left + 1;
        }
    return right;
    }
};