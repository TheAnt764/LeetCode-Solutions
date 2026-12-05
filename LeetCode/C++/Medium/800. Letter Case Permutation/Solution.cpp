class Solution {
public:
    void comb(vector<string>& ans, int i, string& s,string& temp){
        if(temp.length() == s.length()){
            ans.push_back(temp);
            return;
        }

        if(s[i] <='9' && s[i] >= '0'){
            temp+= s[i];
            i++;
            comb(ans, i, s, temp);
            temp.pop_back();
            i--;
        }

        if(s[i]<='z' && s[i]>='a'){
            temp+= s[i];
            i++;
            comb(ans, i, s, temp);
            temp.pop_back();
            i--;

            char ch = (s[i]-32);
            temp += ch;
            i++;
            comb(ans, i, s, temp);
            temp.pop_back();
            i--;
        }
        return;
    }
    vector<string> letterCasePermutation(string s) {
        transform(s.begin(), s.end(), s.begin(),[](unsigned char c){ 
            return std::tolower(c); 
        });
        vector<string> ans;
        string temp = "";
        comb(ans, 0, s, temp);
        return ans;
    }
};