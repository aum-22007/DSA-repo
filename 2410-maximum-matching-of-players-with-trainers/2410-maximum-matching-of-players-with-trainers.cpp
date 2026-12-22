class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        int n = players.size(), m = trainers.size();
        int left  = 0,right = 0;
        sort(players.begin(),players.end());
        sort(trainers.begin(),trainers.end());
        while(right < m && left < n)
        {
            if(players[left] <= trainers[right])
            {
                left = left +1;
            }
            right = right +1;
        }
    return left;
    }
};