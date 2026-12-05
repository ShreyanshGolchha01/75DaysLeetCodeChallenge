class Solution {
    public:
        string resultingString(string s) {
            string ans;
            for (char ch : s) {
                if (!ans.empty()) {
                    int t = abs(ans.back() - ch);
                    if (t == 1 || t == 25) {
                        ans.pop_back();
                        continue;
  }
}
           ans += ch;
 }
           return ans;
 }
};