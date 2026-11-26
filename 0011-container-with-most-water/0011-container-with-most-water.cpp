class Solution {
public:
    int maxArea(vector<int>& height) {
        // sort(height.begin(),height.end());
        int l=0;
        int r=height.size()-1;
       
       int maxArea=0;
        while(l<r){
            int wid=r-l;
            int hei=min(height[l],height[r]);
           int Area=hei*wid;
            maxArea=max(maxArea,Area);
            if(height[l]<height[r]){
                l++;
            }else{
                r--;
            }
        }
        return maxArea;
    }
};