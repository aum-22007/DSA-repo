class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
    int n = grid.size();
    int repeat, missing;
    vector<int> freq(n * n + 1, 0);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            freq[grid[i][j]]++;
        }
    }  

    for (int i = 1; i <= n * n; i++) 
    {
        if (freq[i] == 2) 
        {
            repeat = i;
        }
        if (freq[i] == 0)
        {
            missing = i;
        }
    }  
    return {repeat, missing};   
    }
};