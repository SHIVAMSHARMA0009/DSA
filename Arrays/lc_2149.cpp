// Arrange Element By Sign //

#include<bits/stdc++.h>
using namespace std;

class solution {

    public:

    // T.C : O(n)   ||   S.C : O(n)
    vector<int> brute(vector<int> nums) {
        int n = nums.size();
        vector<int> positives;
        vector<int> negatives;

        for (int value : nums) {
            if (value > 0) {
                positives.push_back(value);    // Append positive values to the list for even output indices.
            }
            else {
                negatives.push_back(value);    // Append negative values to the list for odd output indices.
            }
        }

        vector<int> result(n);

        for (int i=0; i<n/2; i++) {        // insert one positive and one negative
            result[2*i] = positives[i];
            result[2*i+1] = negatives[i];
        }

        return result;
    }


    // T.C : O(n)   ||   S.C : O(1)
    vector<int> optimal(vector<int> nums) {
        int n=nums.size();
        vector<int> result(n);
        int even=0;
        int  odd=1;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                result[even]=nums[i];
                even+=2;
            }
            else{
                 result[odd]=nums[i];
                 odd+=2;
            }
        }
        return result;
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
    cout<<"The New Array (Brute) : ";
    for(int val : ans1) {
        cout<<val<<" ";
    }
    cout<<endl;

    vector<int> ans2 = view.optimal(nums);
    cout<<"The New Array (Optimal) : ";
    for(int val : ans2) {
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;

}