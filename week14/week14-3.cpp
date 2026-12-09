//week14-3.cpp leetcode 學習計畫 math 第四題
//976. Largest Perimeter Triangle
//用nums湊出周長最長的三角形
//技巧 大到小 慢慢檢查 是三角形 就成功 有周長
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(),nums.end());//小到大排好(但是我們要大到小)
        int n=nums.size();
        for(int i=n-1;i>=2;i--){
            if(nums[i]<nums[i-1]+nums[i-2]){
                return nums[i]+nums[i-1]+nums[i-2];
            }
        }
        return 0;
    }
};
