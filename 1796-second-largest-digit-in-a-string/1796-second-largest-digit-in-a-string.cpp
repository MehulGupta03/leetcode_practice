class Solution {
public:
    int secondHighest(string s) {
        vector<int> res;
        for(int i=0; i<s.size(); i++){
            if (isdigit(static_cast<unsigned char>(s[i]))){
                res.push_back(s[i]-'0');
            }
        }
        vector<int> seen;
        for(int i=0;i<res.size();i++){
            if(find(seen.begin(), seen.end(), res[i]) == seen.end()){
                seen.push_back(res[i]);
            }
            else{
                continue;
            }
        }
        int max = -1;
        int secmax = -1;
        for(int i=0;i<seen.size();i++){
            if(seen[i]>max){
                secmax = max;
                max = seen[i];
            }
            if(seen[i]>secmax && seen[i]<max){
                secmax = seen[i];
            }
        }
        return secmax;
    }
};