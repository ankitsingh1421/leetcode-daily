class Solution {
public:

    string rev(string& s){
        int l = 0 , r = s.length() -1;
        while(l < r){
            swap(s[l++],s[r--]);
        }
        return s;
    }

    string finalString(string s) {
        string ans = "";
        for(int i = 0;i<s.length();i++){
            if(s[i] == 'i'){
                rev(ans);
            }else{
                ans += s[i];
            }
        }
        return ans;
    }
};