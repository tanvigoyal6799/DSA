class Solution {
public:
    void reverseString(vector<char>& s) {
      vector<char> result;
      int n = s.size();
      for(int i =n-1;i>=0;i--)
      {
        result.push_back(s[i]);
      }
      s=result;
    }
};