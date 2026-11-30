class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target){
        // vector<int> v(2);
        int startI = 0;
        int endI = numbers.size()-1;
        // for(int i = 0 ; i < numbers.size() ; i++){
        //     int find = target - numbers[i];
        //     for(int k = i+1; k<numbers.size();k++){
        //         if(numbers[k] == find){
        //             v[0] = i+1;
        //             v[1] = k+1;
        //             return v;
        //         }
        //     }
        // }
        // return v;
        while(startI < endI){
            int sum = numbers[startI] + numbers[endI];
            if(sum == target){
                return {startI+1, endI+1};
            }
            else if(sum < target){
                startI++;
            }
            else{
                endI--;
            }
        }
        return {startI+1, endI+1};

    }
};