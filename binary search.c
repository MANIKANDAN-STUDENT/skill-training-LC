#include<stdio.h>
int main(){
int nums[6]={1,2,3,4,5,6};
int target=2;
int low=0;
int high=5;
int mid=(low+high)/2;
if(mid==target)
printf("target is found %d",mid);
else if(mid>target)
high=mid-1;
else
low=mid+1;
}