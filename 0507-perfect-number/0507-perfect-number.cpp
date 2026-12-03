class Solution {
public:
    bool checkPerfectNumber(int num) {
        int n=num;
        vector<int>ans;
        for(int i=1;i<num;i++){
            if(num%i==0){
                ans.push_back(i);
            }
        }
        int sum=0;
        for(int i=0;i<ans.size();i++){
            sum+=ans[i];
        }
        if(sum==n){
            return true;
        }
        return false;
    }
};