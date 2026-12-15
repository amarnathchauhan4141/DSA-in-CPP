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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* curr = head;
        ListNode* prev=head;
        if(head==nullptr || head->next==nullptr )
        {
            return head;
        }
       
        int cnt=0;
        while(curr!=nullptr)
        {
            cnt++;
            curr=curr->next;
        }
        curr=head;
        if(k%cnt==0)
        {
            return head;
        }
        else
        {
            for(int i=0;i<k%cnt;i++)
            {
             ListNode* newnode = new ListNode(0);
             prev=curr=head;
            while(curr->next!=nullptr)
            {
                prev=curr;
                curr=curr->next;
            }
            newnode->val=curr->val;
            newnode->next=head;
            head=newnode;
            prev->next=NULL;
        }
    return head;
        }

    }
};