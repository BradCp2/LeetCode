#include <iostream>

using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

/**
 * @brief Base solution class for LeetCode problems.
 *
 * The Solution class is designed to be directly pasteable into
 * LeetCode's editor. LeetCode provides its own execution entry point,
 * so only the Solution class and required includes should be submitted.
 *
 * @note Local testing handled through main(). This function and local testing
 * code should NOT be submitted into LeetCode editor.
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2)
    {
        if (list1 == nullptr && list2 == nullptr) return nullptr;
        if (list1 == nullptr) return list2;
        if (list2 == nullptr) return list1;

        ListNode dummy(0, list1);
        ListNode* head = &dummy;

        while (list2 != nullptr)
        {
            if (head->next == nullptr || list2->val <= head->next->val)
            {
                head->next = new ListNode(list2->val, head->next);
            }
            else
            {
                head = head->next;
                continue;
            }
            list2 = list2->next;
        }

        return dummy.next;
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;

    ListNode *l1a = new ListNode(1);
    ListNode *l1b = new ListNode(2);
    ListNode *l1c = new ListNode(4);

    l1a->next = l1b;
    l1b->next = l1c;

    ListNode *l2a = new ListNode(1);
    ListNode *l2b = new ListNode(3);
    ListNode *l2c = new ListNode(4);

    l2a->next = l2b;
    l2b->next = l2c;

    auto s = solution.mergeTwoLists(l1a, l2a);

    while (s != nullptr) {
        std::cout << s->val << " ";
        s = s->next;
    }
    std::cout << std::endl;

    return 0;
}