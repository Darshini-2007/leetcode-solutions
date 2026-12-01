class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        unordered_map<char,int> ch;
        for(char c: chars){
            ch[c]=1+ch[c];
        }
        int r=0;
        for(const string& word:words){
            unordered_map<char,int> cp=ch;
            for(char c:word){
                if(cp.find(c)!=cp.end() && cp[c]!=0){
                    cp[c]-=1;
                }else{
                    r-=word.size();
                    break;
                }
            }
            r+=word.size();
        }
        return r;
    }
};