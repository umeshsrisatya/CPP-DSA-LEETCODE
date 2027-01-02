class Solution {
public:
    int secondHighest(string s) {
        int l = -1;
        int sl = -1;
        for(int i = 0; i < s.size(); i++){
            if(s[i]>='0' && s[i]<='9'){
                int c = s[i]-'0';
                if( c > l){
                    sl = l;
                    l = c;
                }else if (c>sl && c < l){
                    sl = c;
                }
            }
        }
        return sl;
    }
};