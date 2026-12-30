class Solution {
public:
    string minRemoveToMakeValid(string s) {
        string res;
        int cnt = 0;

        for(char c : s){
            if(c == '('){
                res.push_back(c);
                cnt++;
            }else if(c == ')' && cnt > 0){
                res.push_back(c);
                cnt--;
            }else if(c!=')'){
                res.push_back(c);
            }
        }

        string filtered;
        for(int i = res.size() - 1; i>=0; i--){
            char c = res[i];
            if(c == '(' && cnt>0){
                cnt--;
            }else{
                filtered.push_back(c);
            }
        }
        reverse(filtered.begin(), filtered.end());
        return filtered;
    }
};
