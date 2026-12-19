class Solution {
public:
    bool isPalindrome(int x) {
        long long int temp = 0,n=x;
        if(x<0)
        {
            return false;
        }
        while(n!=0)
        {
            int rem = n%10;
            temp = temp*10 + rem;
            n = n /10;
        }
        if(temp == x)
        {
            return true;
        }
        
        return false;
    }
};