#include<iostream>
#include<vector>
using namespace std;

void sortColors(vector<int>& nums) {
        int countzero=0;
        int countone=0;
        int counttwo=0;
        for (int i=0; i<nums.size();i++){
            if(nums[i]==0) countzero++;
            if(nums[i]==1) countone++;
            if(nums[i]==2) counttwo++;
        }
        for(int i=0; i<nums.size();i++){
            if(i<countzero) nums[i]=0;
            else if(i< (countone+countzero)) nums[i]=1;
            else nums[i]=2;
        }
            return;


    }

    // alternate and important

    void sortcolors2(vector<int> nums){
        int lo=0;
        int mid=0;
        int hi=nums.size()-1;
        while(mid<=hi){
            if(nums[mid]==2) {
            int temp= nums[mid];
            nums[mid]=nums[hi];
            nums[hi]=temp;
            hi--;
            }
            else if(nums[mid]==0){
            int temp= nums[mid];
            nums[mid]=nums[lo];
            nums[lo]=temp;
            mid++;
            lo++;
            }
            else mid++;

        }
    }
    int main (){
     vector<int> nums;
     nums.push_back(2);
     nums.push_back(1);
     nums.push_back(0);
     nums.push_back(0);
     nums.push_back(1);
     for (int i=0;i<nums.size();i++){
         cout<<nums[i]<<" ";
      }
      cout<<endl;
      sortColors(nums);
      for (int i=0;i<nums.size();i++){
         cout<<nums[i]<<" ";
      }
      cout<<endl;
      sortcolors2(nums);
      for (int i=0;i<nums.size();i++){
         cout<<nums[i]<<" ";
      }

        return 0;
    }
