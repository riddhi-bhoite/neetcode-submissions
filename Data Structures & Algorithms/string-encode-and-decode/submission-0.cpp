class Solution {
public:

    string encode(vector<string>& strs) 
    {
         string result="";
         for(int i=0;i<strs.size();i++)
         {
              int l=strs[i].size();
              string len=to_string(l);
              result += len + '#' +strs[i];
         }
         return result;
    }
    vector<string> decode(string s) 
    {
        vector<string> ans;
        int i=0;
        while(i<s.size())
        {
            int len=0;
            while(s[i]!='#')
            {
                len= 10*len + (s[i] -'0');
                i++;
            }
            i++;
            string word= s.substr(i,len);
            ans.push_back(word);
            i=i+len;
        }
        return ans;
    }
};










