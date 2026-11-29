class Solution {
public:
    bool isPS(string s1,string s2){
        if(s1.size()>s2.size()) return false;
        int n=s2.size(),m=s1.size();
        for(int i=0;i<s1.size();i++){
            if(s1[i]!=s2[i]) return false;
            if(s1[i]!=s2[n-m+i]) return false;
        }
        return true;
    }
    int countPrefixSuffixPairs(vector<string>& words) {
        int c=0;
        for(int i=0;i<words.size()-1;i++){
            for(int j=i+1;j<words.size();j++){
                if(isPS(words[i],words[j])) c++;
            }
        }
        return c;
    }
};