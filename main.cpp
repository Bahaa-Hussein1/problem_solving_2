#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {-1,0,1,2,-1,-4};
    vector<vector<int>> ans;

    sort(nums.begin(), nums.end());

    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            for (int k = j + 1; k < nums.size(); k++) {

                if (nums[i] + nums[j] + nums[k] == 0) {

                    vector<int> temp;
                    temp.push_back(nums[i]);
                    temp.push_back(nums[j]);
                    temp.push_back(nums[k]);

                    ans.push_back(temp);
                }
            }
        }
    }


    for (int i = 0; i < ans.size(); i++) {
        cout << "[";
        cout << ans[i][0] << "," << ans[i][1] << "," << ans[i][2];
        cout << "] ";
    }

    return 0;
}
