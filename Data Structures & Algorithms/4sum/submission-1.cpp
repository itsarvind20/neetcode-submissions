class Solution {
public:
    bool threeSum(vector<int>&nums, int start,vector<vector<int>>&triplets,int target){
        int n = nums.size();

        for (int i = start; i < n - 2; i++) {

            // Skip duplicate first elements
            if (i > start && nums[i] == nums[i - 1])
                continue;

            int left = i + 1;
            int right = n - 1;

            while (left < right) {

                long long sum = (long long) nums[i] + nums[left] + nums[right];

                if (sum == target) {
                    triplets.push_back({nums[i], nums[left], nums[right]});

                    left++;
                    right--;

                    // Skip duplicates
                    while (left < right && nums[left] == nums[left - 1])
                        left++;

                    while (left < right && nums[right] == nums[right + 1])
                        right--;
                }
                else if (sum < target) {
                    left++;
                }
                else {
                    right--;
                }
            }
        }

        return (triplets.size()>0) ? true : false;
    }

    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>quatros;
        for(int i = 0; i < nums.size(); i++){
            if(i > 0 && nums[i] == nums[i-1])
                continue;
            vector<vector<int>> Trplts;
            if(threeSum(nums,i+1,Trplts,target-nums[i])){
                for(auto &triple : Trplts){
                    vector<int> qt;
                    qt.push_back(nums[i]);
                    qt.insert(qt.end(),triple.begin(),triple.end());
                    quatros.push_back(qt);
                }
            } 
        }
        return quatros;
    }
};