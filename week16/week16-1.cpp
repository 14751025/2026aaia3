//week16-1.cpp 學習計畫 basic 第四題
// leetcode 242. Valid Anagram
class Solution {
public:
    bool isAnagram(string s, string t) {
        int n1=s.length() ,n2=t.length();
        if(n1!=n2) return false;

        int h[26] ={};
        for(char c:s){
            h[c-'a']++;

        }

        for(char c:t){
            h[c-'a']--;
            if(h[c-'a']<0) return false;
        }

        return true;
    }
};
