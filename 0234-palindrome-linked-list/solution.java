/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public boolean isPalindrome(ListNode head) {
        ArrayList<Integer> arr = new ArrayList<>();
        ListNode current = head;
        int i = 0;
        while (current != null) {
            arr.add(current.val);
            current = current.next;
            i++;
        }
        int x = 0;
        int j = arr.size() - 1;
        while (x < j) {
            if (!arr.get(x).equals(arr.get(j))) {
                return false;
            }
            x++;
            j--;
        }

        return true;
    }
}