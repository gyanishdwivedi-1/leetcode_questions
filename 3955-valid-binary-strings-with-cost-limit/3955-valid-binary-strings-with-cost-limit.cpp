class Solution {
public:
    void vbs(vector<string>&ans,string s,int i,int n,int k){
        if(s.length()==n){
            int sum=0;
            for(int j=0;j<n;j++){
                if(s[j]=='1'){
                    sum+=j;                }
            }
            if(sum<=k){
                ans.push_back(s);
            }
            return;
        }
        char x=0+'0';
        s+=x;
        vbs(ans,s,i+1,n,k);
        s.pop_back();
        if(s.back()!='1'){
            char y=1+'0';
            s+=y;
            vbs(ans,s,i+1,n,k);
            s.pop_back();
        }
    }
    vector<string> generateValidStrings(int n, int k) {
        string s="0";
        string t="1";
        vector<string>ans;

        vbs(ans,s,1,n,k);
        vbs(ans,t,1,n,k);
         return ans;
    }
};