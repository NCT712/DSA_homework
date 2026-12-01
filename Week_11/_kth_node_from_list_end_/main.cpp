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
    Node* slow=list(storage);
    Node* fast=slow;
    int k;
    cin >> k;
    for (int i=0; i<k; ++i) {
        if (!fast) {
            cout << "NONE\n";
            return 0;
        }
        fast=fast->next;
    }
    while (fast) {
        slow=slow->next;
        fast=fast->next;
    }
    cout << slow->value << '\n';
}
