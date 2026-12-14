class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // 1. lấy m, n
        int m = matrix.size();
        int n = matrix[0].size();
        // 2. khai báo left, right
        int left = 0;
        int right = m * n - 1;
        // 3. vòng while: tính mid, lấy value, so sánh
        while(left <= right) {
            int mid = left + (right - left) / 2;
            if(matrix[mid / n][mid % n] == target) {
                return true;
            }
            if(matrix[mid / n][mid % n] < target) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }
        // 4. trả về kết quả khi không tìm thấy
        return false;
    }
};
