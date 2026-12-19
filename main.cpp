#include <iostream>
#include <vector>

using namespace std;

struct ListNode {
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
    static ListNode* mergeKLists(vector<ListNode*>& lists)
    {
        if (lists.empty()) { return nullptr; }

        while (lists.size() > 1)
        {
            vector<ListNode*> mergedLists;
            // Reserves only the required space.
            mergedLists.reserve((lists.size() + 1) / 2);

            for (int i = 0; i < lists.size(); i+=2)
            {
                if (i + 1 < lists.size())
                    mergedLists.push_back(mergeTwoLists(lists[i], lists[i + 1]));
                else
                    mergedLists.push_back(lists[i]);
            }

            lists = std::move(mergedLists);
        }

        return lists.front();
    }

private:
    /**
     * @brief Merges 2 sorted ListNode linked lists into one.
     * 
     * Recycled code from LeetCode21 which is based on this approach to merging 2 nodes into one list.
     * This approach takes sorting into account, ensuring nodes are added in ascending order, and is repeated until one
     * of the lists is exhausted.
     *
     * @param l1 First (sorted) ListNode* linked list pointer.
     * @param l2 Second (sorted) ListNode* linked list pointer.
     * @return A pointer to a sorted merged linked list of `l1` and `l2`.
     */
    static ListNode* mergeTwoLists(ListNode* l1, ListNode* l2)
    {
        ListNode dummy(0, l1);
        ListNode* head = &dummy;

        // Improved function to link existing nodes instead of creation new ones.
        while (l2 != nullptr && l1 != nullptr)
        {
            if (l1->val <= l2->val)
            {
                head->next = l1;
                l1 = l1->next;
            }
            else
            {
                head->next = l2;
                l2 = l2->next;
            }

            head = head->next;
        }

        // Links remaining list when one is exhausted.
        head->next = (l1 != nullptr) ? l1 : l2;

        return dummy.next;
    }
};


int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;

    ListNode* l1a = new ListNode(1);
    ListNode* l1b = new ListNode(5);
    ListNode* l1c = new ListNode(6);

    ListNode* l2a = new ListNode(0);
    ListNode* l2b = new ListNode(2);
    ListNode* l2c = new ListNode(4);
    ListNode* l2d = new ListNode(7);

    ListNode* l3a = new ListNode(4);
    ListNode* l3b = new ListNode(5);
    ListNode* l3c = new ListNode(6);
    ListNode* l3d = new ListNode(10);
    ListNode* l3e = new ListNode(12);

    l1a->next = l1b;
    l1b->next = l1c;

    l2a->next = l2b;
    l2b->next = l2c;
    l2c->next = l2d;

    l3a->next = l3b;
    l3b->next = l3c;
    l3c->next = l3d;
    l3d->next = l3e;

    vector<ListNode*> lists = {l1a, l2a, l3a};

    auto s = solution.mergeKLists(lists);

    while (s != nullptr) {
        cout << s->val << endl;
        s = s->next;
    }

    return 0;
}