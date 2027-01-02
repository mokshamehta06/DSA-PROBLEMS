class Solution {
public:
    int secondHighest(string s) {
        sort(s.begin(), s.end());

        int max = -1;

        for(int i=s.size()-1; i>=0; i--){
            if(isdigit(s[i])){
                if(max == -1)
                    max = s[i]-'0';

                else if(s[i]-'0' < max)
                    return s[i]-'0';
            }
        }

        return -1;
    }
};