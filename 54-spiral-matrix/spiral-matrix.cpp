class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int r = matrix.size();
        int c = matrix[0].size();
        int top = 0;
        int right = c-1;
        int buttom = r-1;
        int left = 0;
        vector<int> ans;
        while(top<=buttom && left<=right)
        {
            // print top
            for(int j=left;j<=right;j++)
            {
                ans.push_back(matrix[top][j]);
            }
             top++;

            // print right
            for(int i=top; i<=buttom; i++)
            {
                ans.push_back(matrix[i][right]);
               
            }
             right--;

            // print buttom
            if(top<=buttom)
            {
                for(int j= right; j>=left; j--)
                {
                    ans.push_back(matrix[buttom][j]);
                   
                }
                 buttom--;
            }
            // print left
            if(left<=right)
            {
                for(int i=buttom; i>=top; i--)
                {
                 ans.push_back(matrix[i][left]);
                }
                left++;
            }
        }
        return ans;
    }
};