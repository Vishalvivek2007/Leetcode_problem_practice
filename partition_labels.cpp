class Solution {
  public:
      vector<int> partitionLabels(string s) {
          unordered_map <char , int> map;
          vector<int> ans;
          for(int i=0;i<s.length();i++){
              map[s[i]]=i;
          }
          int next =0 ,len=0;
          for(int i=0;i<s.length();i++){
              len++;
              next=max(next , map[s[i]]);
              if(i==next){
                  ans.push_back(len);
                  len=0;
                  next=0;
                  continue;
              }
          }
          return ans;
      }
  };