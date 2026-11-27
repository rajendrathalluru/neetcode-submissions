class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        

        unordered_map<string,vector<string>>mp;

        for(string s: strs){

            int freq[26]= {0};

            for(int i =0 ; i< s.length(); i++){
                freq[s[i]-'a']++;
            }
             string temp="";

            for(int i =0; i<26; i++){
                temp+=to_string(freq[i])+'#';
            }

            mp[temp].push_back(s);  
        }

        vector<vector<string>>res;

        for(auto it :mp){
            res.push_back(it.second);

        }  
        return res;
    }
};
