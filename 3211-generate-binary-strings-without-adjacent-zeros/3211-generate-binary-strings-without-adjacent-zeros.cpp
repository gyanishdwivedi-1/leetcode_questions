class Solution {
public:
    void gbs(vector<string>&ans,string s,int n){
        if(s.length()==n){
            ans.push_back(s);
            return;
        }
        if(s.empty() || s.back()!='0'){
            char x='0';
            s+=x;
            gbs(ans,s,n);
            s.pop_back();
        }
        char y='1';
        s+=y;
        gbs(ans,s,n);
        s.pop_back();

    }
    vector<string> validStrings(int n) {
        vector<string>ans;
        string s="";
        gbs(ans,s,n);
        return ans;
    }
};