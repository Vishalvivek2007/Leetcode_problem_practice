class Solution {
  public:
      bool checkValidString(string str) {
          stack<pair<char , int>> s;
          int count=0;
          vector<int> check (str.size(), 0);
          for(int i=0;i<str.size();i++){
              if(str[i]=='('){
                  s.push({str[i] , i});
              }
              else if(str[i]==')'){
                  if(!s.empty() && s.top().first=='('){
                      check[i]=1;
                      check[s.top().second]=1;
                      s.pop();
                  }
                  else{
                      s.push({str[i] , i});
                  }
              }
          }
          
          for(int i=0;i<str.size();i++){
              if(!check[i]){
                  if(str[i]=='*'){
                      count++;
                  }
                  if(str[i]==')'){
                      if(count>0){
                          count--;
                      }
                      else{
                          return false;
                      }
                  }
              }
          }
          count=0;
          for(int i=str.size()-1 ;i>=0;i--){
              if(!check[i]){
                  if(str[i]=='*'){
                      count++;
                  }
                  if(str[i]=='('){
                      if(count>0){
                          count--;
                      }
                      else{
                          return false;
                      }
                  }
              }
          }
          return true;
      }
  
  };