import java.util.*;
class Solution {
    public int maxArea(int[] height) {
      
       int left = 0;
       int right = height.length-1;
       int max = 0;
       int breadth;
       int area = 0;
       int length = 0;
       while(left<right){
        breadth=right-left;
        length=Math.min(height[left],height[right]);
        area=breadth*length;
        if(area>max){
            max=area;
        }

        if(height[left]<height[right]){
         left++;
        }else{
            right--;
        }
       }

    return max;}
}