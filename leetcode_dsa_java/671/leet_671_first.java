/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
    public int findSecondMinimumValue(TreeNode root) {
        ArrayList<Integer> arr = new ArrayList<>();
        long min1 = Long.MAX_VALUE;
        long min2 = Long.MAX_VALUE;
        mins(root,arr);
        for(int i = 0; i<arr.size(); i++){
            if(arr.get(i) < min1){
                min1 = arr.get(i);
            }
            else if(arr.get(i) > min1 && arr.get(i) < min2){
                min2 = arr.get(i);
            }
        }

        return min2 == Long.MAX_VALUE ? -1 : (int)min2;
    }
    void mins(TreeNode root,ArrayList<Integer> arr){
        if(root == null){
            return;
        }
        arr.add(root.val);

        mins(root.left,arr);
        mins(root.right,arr);
    }
}
