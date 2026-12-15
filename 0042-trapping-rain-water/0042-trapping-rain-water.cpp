class Solution {

private:
    vector<int> getleftMax(vector<int>& height,int n){
        vector<int> leftheight(n);
        leftheight[0]=height[0];
        for(int i=1;i<n;i++){
            leftheight[i]=max(leftheight[i-1],height[i]);
        }

        return leftheight;
    }

    vector<int> getrightMax(vector<int>& height,int n){
        vector<int> rightheight(n);
        rightheight[n-1]=height[n-1];
        for(int i=n-2;i>=0;i--){
            rightheight[i]=max(rightheight[i+1],height[i]);
        }

        return rightheight;
    }
public:
    int trap(vector<int>& height) {
        int n=height.size();

        if(n<=1){
            return 0;
        }
        vector<int> leftMax=getleftMax(height,n);
        vector<int>rightMax=getrightMax(height,n);

        int sum=0;

        for(int i=0;i<n;i++){
            sum+=min(leftMax[i],rightMax[i])-height[i];
        }

        return sum;
    }
};