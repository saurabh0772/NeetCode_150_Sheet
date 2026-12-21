class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i=0, j = nums.size()-1, cnt = 0;
        if((j == 0 && nums[0] == val) || nums.size() == 0) return 0; 

        while(i <= j){
            if(nums[i] == val){
                swap(nums[i], nums[j]);
                j--;
            }else{
                cnt++;
                i++;
            }
        }

        return cnt;
    }
};