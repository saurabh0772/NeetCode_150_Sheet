class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        int i=0;
        while(i != strs[0].size()){
            char ch = strs[0][i];
            for(auto it: strs){
                if(ch != it[i]) return ans;
            }
            ans += ch;
            i++;
        }
        return ans;
    }
};