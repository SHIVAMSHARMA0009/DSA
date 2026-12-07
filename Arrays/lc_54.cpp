// SPIRAL MATRIX //

#include<bits/stdc++.h>
using namespace std;

class solution {
    public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>ans;
        int m=matrix.size();
        int n=matrix[0].size();
        int totalelements=m*n;     // this will make we have traversed through all the element
    
        int startingrow=0;
        int startingcolumn=0;
        int endingrow=m-1;
        int endingcolumn=n-1;
    
        int count=0;              // counting for no of elements

        while(count<totalelements){

            for(int i=startingcolumn; i<=endingcolumn && count<totalelements; i++){     // Collect the current top row from left to right.
                ans.push_back(matrix[startingrow][i]);
                count++;
            }

            startingrow++;           // will skip last element of row after moving left to right in matrix as last element is already included

            for(int i=startingrow; i<=endingrow && count<totalelements; i++){     // Collect the current right column from top to bottom.
                ans.push_back(matrix[i][endingcolumn]);
                count++;
            }

            endingcolumn--;    

            for(int i=endingcolumn;i>=startingcolumn&&count<totalelements;i--){   // Collect the current bottom row from right to left.
                ans.push_back(matrix[endingrow][i]);
                count++;
            }

            endingrow--;         

            for(int i=endingrow;i>=startingrow&&count<totalelements;i--){    // Collect the current left column from bottom to top.
                ans.push_back(matrix[i][startingcolumn]);
                count++;
            }

            startingcolumn++;

        }
        return ans;
    }
};

int main() {
    int n, m;
    cout<<"Enter No of Rows & Columns : ";
    cin>>n>>m;

    vector<vector<int>>matrix(n,vector<int>(m));
    cout<<"Enter Matrix : ";
    for(int i=0; i<matrix.size(); i++) {
        for(int j=0; j<matrix[j].size(); j++) {
            cin>>matrix[i][j];
        }
    }

    solution convertTo;
    vector<int> ans = convertTo.spiralOrder(matrix);
    cout<<"The Spiral : ";
    for(auto vec : ans) {
        cout<<vec<<" ";
    }

    return 0;

}