class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int count=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='1') count++;
        }
        string st="";
        for(int i=0;i<s.length()-1;i++){
            if(count>1){
                char x='1';
                st+=x;
                count--;
            }
            else{
                st+='0';
            }
        }
        if(count==1){
            st+='1';
        }
        return st;
    }
};