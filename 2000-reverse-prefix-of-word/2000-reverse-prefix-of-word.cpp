class Solution {
public:
    string reversePrefix(string word, char ch) {
        int a=0;
        for(int i=0;i<word.length();i++){
            if((word[i]==ch)){
                a=i;
                break;
            }
        }
        int x=0;
        while(x<=a){
            swap(word[x],word[a]);
            x++;
            a--;
        }
        return word;
    }
};