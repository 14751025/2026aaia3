//week15-1.cpp leetcode 學習計畫 basic 倒數第三題
//1502. Can Make Arithmetic Progression From Sequence
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int d =arr[1]-arr[0];
        int n=arr.size();
        for(int i=0;i<n-1;i++){
            int now =arr[i+1]-arr[i];
            if(now!=d) return false;
        }
        return true;
    }
};
