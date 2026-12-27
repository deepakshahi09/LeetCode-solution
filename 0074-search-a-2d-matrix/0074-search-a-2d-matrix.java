class Solution {
    public boolean searchMatrix(int[][] matrix, int target) {
        int row = matrix.length;
        int col = matrix[0].length;

        int low = 0;
        int high = (row*col)-1;
        while(low <= high){
            int mid = (low+high);
            int r = mid / col;
            int c = mid % col;

            if(matrix[r][c] == target){
                return true;
            }
            else if(matrix[r][c] > target){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return false;
        
    }
}




// class Solution {
//     public boolean searchMatrix(int[][] matrix, int target) {
//         int row = 0;
//         int col = matrix[0].length-1;
//         while(col>=0 && row < matrix.length){
//             if(target == matrix[row][col]){
//                 return true;
//             }
//             else if(target > matrix[row][col]){
//                 row++;
//             }
//             else{
//                 col--;
//             }
//         }
//         return false;
//     }
// }