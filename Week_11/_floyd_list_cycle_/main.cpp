#include <deque>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
using ll = long long;

struct Node {
    ll value;
    Node* next;
};

Node* list(deque<Node>& storage) {
    int n;
    cin >> n;
    Node* head = nullptr;
    Node** tail = &head;
    while (n-- > 0) {
        ll value;
        cin >> value;
        storage.push_back({value, nullptr});
        *tail = &storage.back();
        tail = &(*tail)->next;
    }
    return head;
}

void show(const Node* head) {
    for (auto node = head; node; node = node->next) {
        if (node != head) cout << ' ';
        cout << node->value;
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    deque<Node> storage;
    Node* head=list(storage);
    int entry;
    cin >> entry;
    if (entry>=0) storage.back().next=&storage[entry];
    Node *slow=head,*fast=head;
    while (fast && fast->next) {
        slow=slow->next;
        fast=fast->next->next;
        if (slow!=fast) continue;
        int index=0;
        for (slow=head; slow!=fast; slow=slow->next,fast=fast->next) ++index;
        cout << index << '\n';
        return 0;
    }
    cout << -1 << '\n';
}
