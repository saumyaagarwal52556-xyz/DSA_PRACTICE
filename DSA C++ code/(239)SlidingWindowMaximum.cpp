#include <iostream>
#include <deque>
#include <vector>
using namespace std;

void SWM(vector<int> nums, int k)
{
    deque<int>dq;
    vector<int>ans;
    if(nums.size() ==1 && k==1){
        ans.push_back(nums[1]);
        return;
    }

    for(int i=0;i<nums.size();i++){
        if(!dq.empty() && dq.front() == i-k){
            dq.pop_front();
        }

        while(!dq.empty() && nums[dq.back()]<= nums[i]){
            dq.pop_back();
        }

        dq.push_back(i);

        if(i >= k-1){
            ans.push_back(nums[dq.front()]);
        }
    }
    for(int& j:ans){
        cout<<j<<" ";
    }


}

int main()
{
    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;
    SWM(nums, k);

    return 0;
}