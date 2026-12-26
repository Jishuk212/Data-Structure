
class Solution
{
public:
    int getDecimalValue(ListNode *head)
    {
        int arr[30];
        int n = 0;
        while (head != NULL)
        {
            arr[n] = head->val;
            n = n + 1;
            head = head->next;
        }
        int m = 1;
        int result = 0;
        for (int i = n - 1; i >= 0; i--)
        {
            result += arr[i] * m;
            m = m * 2;
        }
        return result;
    }
};