1class Solution {
2public:
3    bool canMakeArithmeticProgression(vector<int>& arr) {
4        sort(arr.begin(),arr.end());
5        int flag = 0;
6
7        for (int i=0;i<arr.size()-2;i++){
8            if(arr.size()==2) return false;
9            else if((arr[i+1]-arr[i]) == (arr[i+2]-arr[i+1])){
10               flag = flag+1;
11            }
12        }
13        if(flag == arr.size()-2)
14        return true;
15    return false;
16    }
17};