//week13.3.cpp  學習計畫 math 第六題
//leetcode 67. Add Binary
class Solution {
public:
    string addBinary(string a, string b) {
        int n1=a.length(),n2=b.length();
        int carry =0;//進位
        string ans;//放答案
        int i=n1-1 ,j=n2-1; //最右邊的i j
        while (i>=0||j>=0){//如果還有得加 還有剩
            if (i>=0&&a[i]=='1') carry+=1;
            if (j>=0&&b[j]=='1') carry+=1;
            if (carry%2==1) ans ="1"+ans;//新的位數放左邊
            else ans="0"+ans;//新的位數放左邊
            carry=carry/2;//有沒有在進位
            i--;//往左移一格

            j--;//往左移一格


        }
        if(carry)ans="1"+ans; //還有近位
        return ans;

    }
};
