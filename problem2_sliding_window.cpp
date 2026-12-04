#include <iostream>
#include <vector>
#include <deque>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> result;
        
        for (int i = 0; i < nums.size(); i++) {
            if (!dq.empty() && dq.front() <= i - k) {
                dq.pop_front();
            }
            
            while (!dq.empty() && nums[dq.back()] < nums[i]) {
                dq.pop_back();
            }
            
            dq.push_back(i);
            
            if (i >= k - 1) {
                result.push_back(nums[dq.front()]);
            }
        }
        
        return result;
    }
};

int main() {
    cout << "Name: Syed SanaUllah Shah" << endl;
    cout << "SAP ID: 72455" << endl;
    cout << "Problem 2: Sliding Window Maximum" << endl;
    cout << "---------------------------------" << endl;

    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;

    Solution sol;
    vector<int> ans = sol.maxSlidingWindow(nums, k);

    cout << "Sliding Window Maximums: ";
    for (int x : ans) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
