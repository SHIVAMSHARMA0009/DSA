// Arrange 0's , 1's and 2's //

#include<bits/stdc++.h>
using namespace std;

class solution {
    public:

    // T.C : O(nlogn)  ||  S.C : O(1)
    vector<int> brute(vector<int> nums) {
        sort(nums.begin(),nums.end());      // simply sort the array
        return nums;
    }

    // T.C : O(n)  ||  S.C :  O(1)
    vector<int> optimal1(vector<int> nums) {
        int ones = 0;
        int twos = 0;
        int zeroes = 0;
        for(auto val : nums) {            // count the no. of zeroes , ones and twos in the array
            if(val == 0) zeroes++;
            else if(val == 1) ones++;
            else twos++;
        }

        for(int i=0; i<nums.size(); i++) {   // now start replacing the value in original  array from starting and decrement count also
            if(zeroes > 0) {
                nums[i] = 0;
                zeroes--;
            }
            else if(ones > 0) {
                nums[i] = 1;
                ones--;
            }
            else if (twos > 0) {
                nums[i] = 2;
                twos--;
            }
        }

        return nums;
    }

    vector<int> optimal2(vector<int> nums) {
        int low,medium,high;                        // low -> 0  , medium -> 1 & high - >  2
        low=medium=0;
        high=nums.size()-1;
        while(medium<=high){
            if(nums[medium]==0){                     // if zero at medium pointer , swap it from  value at low
                swap(nums[low],nums[medium]);
                low++;                              
                medium++;
            }
            else if(nums[medium]==1){                     // 1 is at correct index then move pointer
                medium++;
            }
            else{                                        // 2 is also at correct index then decrement low pointer
                swap(nums[medium],nums[high]);
                high--;
            }
        }

        return nums;
    }

};

int main() {

    int n;
    cout<<"Enter The Array Size : ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter The Value Of Array : ";
    for(int i=0; i<n; i++) {
        cin>>nums[i];
    }

    solution arrange;
    vector<int> ans1 = arrange.brute(nums);
    cout<<"The Answer (Brute) : ";
    for(auto val : ans1) {
        cout<<val<<" ";
    }cout<<endl;

    vector<int> ans2 = arrange.optimal1(nums);
    cout<<"The Answer (Optimal1) : ";
    for(auto val : ans2) {
        cout<<val<<" ";
    }cout<<endl;

    vector<int> ans3 = arrange.optimal2(nums);
    cout<<"The Answer (Optimal2) : ";
    for(auto val : ans3) {
        cout<<val<<" ";
    }cout<<endl;

    return 0;

}