class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        if (x == 0) return true;

        vector<int> arr;
        int temp = x;
        while (temp > 0) {
            arr.push_back(temp % 10);
            temp /= 10;
        }

        int left = 0;
        int right = arr.size() - 1;
        while (left < right) {
            if (arr[left] != arr[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
