class Solution {
public:
    char shift(char &c , int n){
        return c+n;
    }
    string replaceDigits(string s) {
        string x="";
        for(int i=0;i<s.size();i++){
            if(i%2==0)
            x+=s[i];
            else
            x+=shift(s[i-1],s[i]-'0');
        }
        return x;
    }
};