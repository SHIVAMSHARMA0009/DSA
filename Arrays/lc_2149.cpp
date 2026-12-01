// Arrange Element By Sign //

#include<bits/stdc++.h>
using namespace std;

class solution {
    public:
    vector<int> better(vector<int>& nums) {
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

    vector<int> ans2 = view.better(nums);
    cout<<"The New Array (Better) : ";
    for(int val : ans2) {
        cout<<val<<" ";
    }
    cout<<endl;

    vector<int> ans3 = view.optimal(nums);
    cout<<"The New Array (Optimal) : ";
    for(int val : ans3) {
        cout<<val<<" ";
    }
    cout<<endl;

    return 0;

}