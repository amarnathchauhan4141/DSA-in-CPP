class Solution {
public:
    int trap(vector<int>& height) {
        int rightmax=0,leftmax=0,water=0,index=0;
        int maxheight=height[0];

        // Max height of building
        for(int i = 0; i<height.size(); i++)
        {
            if(height[i]>maxheight)
            {
                maxheight = height[i];
                index=i;
            }
        }

        // left part
        for(int i=0;i<index;i++)
        {
            if(leftmax>height[i])
            {
                water += leftmax-height[i];
            }
            else{
                leftmax=height[i];
            }
        }

        //Right part
        for(int i=height.size()-1;i>index;i--)
        {
            if(rightmax>height[i])
            {
                water += rightmax-height[i];
            }
            else
            {
                rightmax=height[i];
            }
        }
        return water;
    }
};