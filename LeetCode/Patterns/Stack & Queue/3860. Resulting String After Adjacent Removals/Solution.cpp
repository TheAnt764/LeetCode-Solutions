class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for(int i=0;i<s.length();i++){
            if(ans == ""){
                ans+=s[i];
                continue;
            }
            char a = ans[ans.length()-1];
            char b = s[i];
            if(a == 'a'&& b== 'z' || a== 'z' && b== 'a'){
                ans.pop_back();
                continue;
            }
            else if(a+1 == b || b+1 == a){
                ans.pop_back();
                continue;
            }
            else{
                ans+=s[i];
            }
        }
        return ans;
    }
};