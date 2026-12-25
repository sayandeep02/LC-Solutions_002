// Last updated: 12/25/2026, 2:50:23 PM

class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        int c=0;
        ListNode* s;
        ListNode* f;
        s=head;
        f=head;
        while(f!=NULL && f->next!=NULL) {
            // f=f.next;
            s=s->next;
            f=f->next->next;
        }
        return s;
    }
};