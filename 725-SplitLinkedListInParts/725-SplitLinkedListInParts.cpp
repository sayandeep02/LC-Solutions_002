// Last updated: 12/25/2026, 2:54:44 PM
class Solution {
public:
    int lengthOfList(ListNode* head)
    {
        int l=0;
        while(head)
        {
            l++;
            head = head->next;
        }
        return l;
    }
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        vector<ListNode*>v;
        int l = lengthOfList(head); // First Find the length of the linked list
        if(l/k < 1) // If l/k == 0 then each node is individual and some extra nodes are taken as k>l
        {
            while(head)
            {
                ListNode* temp = head->next;
                head->next = NULL;
                v.push_back(head);
                head = temp;
            }
            //remaining nodes are inserted as null
            for(int i=l;i<k;i++)
            {
                v.push_back(NULL);
            }
            return v;
        }
        if(l/k == 1 && l%k == 0)//Here l == k meaning each node is individual
        {
            while(head)
            {
                ListNode* temp = head->next;
                head->next = NULL;
                v.push_back(head);
                head = temp;
            }
            return v;
        }
        //This case is where k<l and we have to divide the list in such a way that difference between adjacent left length is greater or equal to right
        int parts = l/k; // total number of nodes that we want at ideal
        int rem = l%k; // There are extra nodes which will be adjusted with the left lengths
        while(head)
        {
            int i=0;
            ListNode* temp = head;
            if(rem>0) // while still there is any extra node we assign an extra node to the current list
            {
                rem--;
                while(i<parts)
                {
                    i++;
                    head = head->next;
                }
            }
            else // here we don't have any extra node so we will simply assign the parts to he list
            {
                while(i<parts-1)
                {
                    head = head->next;
                    i++;
                }
            }
            ListNode* t = head->next;
            head->next = NULL;
            v.push_back(temp);
            head = t;
        }

        return v;
    }
};