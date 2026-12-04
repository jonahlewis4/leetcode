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
    int numComponents(ListNode* head, vector<int>& nums) {
        int res = 0;
        unordered_set<int> whitelist;
        for(int i : nums) {
            whitelist.insert(i);
        }

        bool previousWasIn = false;
        for(ListNode* cur = head; cur != nullptr; cur = cur->next) {
            int val = cur->val;
            if(!whitelist.contains(val)){
                if(previousWasIn) {
                    res++;
                }
                previousWasIn = false;
            } else {
                previousWasIn = true;
            }
        }

        if(previousWasIn) {
            res++;
        }
        return res;
    }
};