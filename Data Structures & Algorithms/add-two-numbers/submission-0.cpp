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
    int buildNumber(ListNode* node) {
        if(node == nullptr) {
            return 0;
        }

        return buildNumber(node->next) * 10 + node->val;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        int sum = 0;
        int carry = 0;

        //initialise a new list for result;
        ListNode* dummy = new ListNode();
        ListNode* l3 = dummy;

        while(temp1 != nullptr || temp2 != nullptr) {
            int digit1 = (temp1 == nullptr) ? 0 : temp1->val;
            int digit2 = (temp2 == nullptr) ? 0 : temp2->val;

            //add current digits + previous carry
            int currSum = digit1 + digit2 + carry;

            //store current carry if exists
            carry = currSum / 10;

            //store the digit without carry
            currSum = currSum % 10;

            //create a node with the resultant digit
            l3->next = new ListNode(currSum, nullptr);
            l3 = l3->next;

            if(temp1 != nullptr) temp1 = temp1->next;
            if(temp2 != nullptr) temp2 = temp2->next;
        }

        // if carry was leftover from last calc
        if(carry != 0) {
            l3->next = new ListNode(carry, nullptr);
            l3 = l3->next;
        }

        return dummy->next;
    }
};
