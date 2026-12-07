class Solution 
{
public:
    void setZeroes(vector<vector<int>>& matrix) 
    {
        int n = matrix.size();        // rows
        int m = matrix[0].size();     // columns

        vector<int> row(n, 1);
        vector<int> col(m, 1);

        // Mark rows and columns
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(matrix[i][j] == 0)
                {
                    row[i] = 0;
                    col[j] = 0;
                }
            }
        }

        // Set elements to zero
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(row[i] == 0 || col[j] == 0)
                {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};