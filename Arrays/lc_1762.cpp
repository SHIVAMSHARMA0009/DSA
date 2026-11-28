// Buildings with an ocean view //


#include<bits/stdc++.h>
using namespace std;

class solution {
    public:

    // T.C : O(n^2)  ||  S.C : O(1)
    vector<int> brute(vector<int>& nums) {
        int n = nums.size();
        vector<int> greater;
 
        for (int index = 0; index < n; index++) {   // Check every element
            bool isgreater = true;
            for (int right = index + 1; right < n; right++) {   // if any element greater than current element found then mark flag
                if (nums[right] > nums[index]) {
                    isgreater = false;
                    break;
                }
            }
            if (isgreater) {                          // Add the value only if no greater value was found
                greater.push_back(nums[index]);
            }
        }
 
        return greater;
    }


    // T.C : O(n)  ||  S.C : O(n)
    vector<int> better(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) {
            return {};
        }
        vector<int> suffixMax(n);
        suffixMax[n - 1] = nums[n - 1];

        for (int index = n - 2; index >= 0; index--) {     // traverse from right and store greatest at every index
            suffixMax[index] = max(nums[index], suffixMax[index + 1]);
        }
 
        vector<int> greater;
 
        for (int index = 0; index < n - 1; index++) {   // agr aage wale element bada hoga toh suffix me aage wale index pr stored hoga
            if (nums[index] >= suffixMax[index + 1]) {
                greater.push_back(nums[index]);
            }
        }
        greater.push_back(nums[n - 1]);   // right most element will always be greater
 
        return greater;
    }


    // T.C : O(n)  ||  S.C : O(1)
    vector<int> optimal(vector<int>& nums) {
        int n = nums.size();
 
        // No leaders exist in an empty array.
        if (n == 0) {
            return {};
        }
 
        vector<int> greater;
        int maxRight = nums[n - 1];

        greater.push_back(nums[n - 1]);   // rightmost element will be always greater
 
        for (int index = n - 2; index >= 0; index--) {
        
            if (nums[index] >= maxRight) {   //  if current element is greater than current_maximum then push it to ans
                greater.push_back(nums[index]);
            }
 
            maxRight = max(maxRight, nums[index]);   // track the greater element seen so far
        }

        reverse(greater.begin(), greater.end());
 
        return greater;
    }
};

int main() {
    int n;
    cout<<"Enter Array Size : ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter Array Data : ";
    for(int i=0; i<n; i++) {
        cin>>nums[i];
    }

    solution view;
    vector<int> ans1 = view.brute(nums);
    cout<<"The Buildings (Brute) : ";
    for(int val : ans1) {
        cout<<val<<" ";
    }
    cout<<endl;

    vector<int> ans2 = view.better(nums);
    cout<<"The Buildings (Better) : ";
    for(int val : ans2) {
        cout<<val<<" ";
    }
    cout<<endl;

    vector<int> ans3 = view.optimal(nums);
    cout<<"The Buildings (Optimal) : ";
    for(int val : ans3) {
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;

}