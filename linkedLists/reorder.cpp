#include<bits/stdc++.h>
using namespace std;
struct ListNode{
    int val;
    ListNode* next;
    ListNode(int x){
        val = x;
        next = nullptr;
    }
};
class Solution{
public:
    void reorderList(ListNode* head){
        stack<ListNode*> st;
        ListNode* p = head;
        while(p != nullptr){
            st.push(p);
            p = p->next;
        }
        int n = st.size();
        p = head;
        for(int i = 0; i < n/2; i++){
            ListNode* temp = st.top();
            st.pop();
            temp->next = p->next;
            p->next = temp;
            p = temp->next;
        }
        p->next = nullptr;
    }
};
int main(){
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);
    Solution s;
    s.reorderList(head);
    ListNode* p = head;
    while(p != nullptr){
        cout << p->val << " ";
        p = p->next;
    }
    cout << endl;
    return 0;
}