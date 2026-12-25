// Last updated: 12/25/2026, 2:40:13 PM
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

//  long binaryToDecimal(long n)
// {
//     long num = n;
//     long dec_value = 0;
 
//     // Initializing base value to 1, i.e 2^0
//     long base = 1;
 
//     long temp = num;
//     while (temp) {
//         long last_digit = temp % 10;
//         temp = temp / 10;
 
//         dec_value += last_digit * base;
 
//         base = base * 2;
//     }
 
//     return dec_value;
// }
class Solution {
public:
    int getDecimalValue(ListNode* head) {
        int c=0;
        int num=0;
        ListNode* j;
        j=head;
        while(j){
            num=(num*2)+j->val;
            j=j->next;
        }
        c--;
        return num;
    }
};