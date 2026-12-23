ListNode* deleteDuplicates(ListNode* head)
{
    ListNode* dummy = new ListNode(0);
    dummy->next = head;

    ListNode* prev = dummy;
    ListNode* temp = head;

    while(temp != NULL)
    {
        if(temp->next != NULL && temp->val == temp->next->val)
        {
            int value = temp->val;
            while(temp != NULL && temp->val == value)
            {
                temp = temp->next;
            }
            prev->next = temp;
        }
        else
        {
            prev = temp;
            temp = temp->next;
        }
    }
    return dummy->next;
}
