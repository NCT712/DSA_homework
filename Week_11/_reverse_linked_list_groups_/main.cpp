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
    int k;
    cin >> k;
    Node* result=nullptr;
    Node** tail=&result;
    while (head) {
        Node* last=head;
        Node* reversed=nullptr;
        for (int i=0; i<k && head; ++i) {
            Node* next=head->next;
            head->next=reversed;
            reversed=head;
            head=next;
        }
        *tail=reversed;
        tail=&last->next;
    }
    show(result);
}
