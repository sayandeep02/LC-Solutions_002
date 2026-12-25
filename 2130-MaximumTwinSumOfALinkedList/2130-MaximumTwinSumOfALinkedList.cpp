// Last updated: 12/25/2026, 2:21:17 PM

class Solution {
public:
    ListNode* revers(ListNode* head){
        if(head==NULL) return NULL;
        ListNode* d=NULL;
        // d->next=head;
        while(head!=NULL){
            ListNode* nex=head->next;
            head->next=d;
            d=head;
            head=nex;
        }
        // head->next = NULL; 
        return d;
    }
    int pairSum(ListNode* head) {
        ListNode* f,*s;
        f=head,s=head;
        while(f->next!=NULL && f->next->next!=NULL){
            s=s->next;
            f=f->next->next;
        }
        s->next=revers(s->next);
        s=s->next;
        f=head;
        int maxi=0;
        while(s!=NULL){ 
            maxi=max(maxi,s->val+f->val);
            s=s->next;
            f=f->next;
        }
        return maxi;
    }
};