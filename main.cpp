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
    ListNode* removeNthFromEnd(ListNode* head, int n)
    {
        ListNode dummy(0, head);

        int count = 0;
        ListNode* current = head;

        while (current != nullptr)
        {
            count++;
            current = current->next;
        }

        current = &dummy;

        for (int i = 0; i < count - n; i++)
        {
            current = current->next;
        }

        ListNode* toDelete = current->next;
        current->next = toDelete->next;

        // releases memory after unlinking
        delete toDelete;

        return dummy.next;
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;

    ListNode* head = new ListNode(1);
    ListNode* n1 = new ListNode(2);
    ListNode* n2 = new ListNode(3);
    ListNode* n3 = new ListNode(4);
    ListNode* n4 = new ListNode(5);

    head->next = n1;

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;



    auto s = solution.removeNthFromEnd( head,2);

    while (s != nullptr) {
        cout<<s->val<<" ";
        s = s->next;
    }
    std::cout<<std::endl;

    n1->next = nullptr;
    s = solution.removeNthFromEnd( head,1);

    while (s != nullptr) {
        cout<<s->val<<" ";
        s = s->next;
    }
    std::cout<<std::endl;

    return 0;
}