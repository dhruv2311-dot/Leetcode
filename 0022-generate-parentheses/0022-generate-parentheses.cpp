class Solution {
public:
    vector<string>ans;
    unordered_map<int,int>mp;
    void solve(string s , int n){
        if(s.size()==2*n){
            ans.push_back(s);
            return;
        }
        if(mp['(']>0){
            mp['(']--;
            solve(s+'(',n);
            mp['(']++;
        }
        if(mp[')'] > mp['(']) {
            mp[')']--;
            solve(s + ')', n);
            mp[')']++; 
        }
    }  
    vector<string> generateParenthesis(int n) {
        mp['('] = n;
        mp[')'] = n;
        solve("",n);
        return ans;
    }
};