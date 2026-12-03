/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode dummy;
    dummy.next=head;
    struct ListNode* front=&dummy;
    struct ListNode* back=&dummy;
    for(int i=0;i<=n;i++){
        front=front->next;
    }
    while(front!=NULL){
        front=front->next;
        back=back->next;
    }
    struct ListNode* del=back->next;
    back->next=back->next->next;
    free(del);
    return dummy.next;
}