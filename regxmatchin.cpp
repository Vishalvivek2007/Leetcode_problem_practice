class Solution {
  public:
      bool check(vector<vector<int>>& dp, string& s,
                 string& p, int l, int r) {
  
          if(l == s.size() && r == p.size())
              return true;
  
          if(l > s.size() || r >= p.size())
              return false;
  
          if(dp[l][r] != -1)
              return dp[l][r];
  
          bool match = l < s.size() &&
                      (s[l] == p[r] || p[r] == '.');
  
          bool star = r+1 < p.size() && p[r+1] == '*';
  
          bool ans;
  
          if(star){
              ans = check(dp, s, p, l, r+2) ||
                    (match && check(dp, s, p, l+1, r));
          }
          else{
              ans = match && check(dp, s, p, l+1, r+1);
          }
  
          return dp[l][r] = ans;
      }
  
      bool isMatch(string s, string p) {
          vector<vector<int>> dp(s.size()+1,
                                 vector<int>(p.size()+1, -1));
  
          return check(dp, s, p, 0, 0);
      }
  };