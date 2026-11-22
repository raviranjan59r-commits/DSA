class Solution {
public:
    bool checkString(string s) {
        int idx=s.length();

        for(int i=0;i<s.length();i++){
            char ch=s[i];
            if(ch=='b') idx=i;
            else{
                if(i>idx) return false;
            }
        }
        return true;
    }
};