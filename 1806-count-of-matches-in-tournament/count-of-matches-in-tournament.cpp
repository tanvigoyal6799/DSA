class Solution {
public:
    int numberOfMatches(int n) {
        int matches=0;
        int advance;
        while(n>1){
        if(n%2==0)
        {
            matches=matches+n/2;
            advance=n/2;
            n = advance;
        }
        else
        {
            matches=matches+(n-1)/2;
            advance= ((n-1)/2)+1;
            n =advance;
        }

        }
        return matches;
    }
};