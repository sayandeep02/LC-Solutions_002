// Last updated: 12/25/2026, 2:30:54 PM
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
class Solution {
public:
    ListNode* mergeInBetween(ListNode* l1, int a, int b, ListNode* l2) {
        ListNode *j=l1,*k=l2,*h=l1;
for(int i=0;i<b+1;i++){
h=h->next;
}
        for(int i=0;i<a-1;i++){
            j=j->next;
        }
        j->next=l2;

        while(k->next){
            k=k->next;

        }
        k->next=h;

        return l1;
    }
};