class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        

            int left =0;
            int maxlength=0;

            unordered_set<char>x;

            for(int right =0; right<s.length(); right++){

                while(x.find(s[right])!= x.end()){

                    x.erase(s[left]);
                    left++;
                }
                x.insert(s[right]);

                maxlength = max(maxlength, right-left+1);

            }
            return maxlength;
    }
};
