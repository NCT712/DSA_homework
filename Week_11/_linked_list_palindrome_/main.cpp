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
    if (!head) {
        cout << 1 << '\n';
        return 0;
    }
    Node* middle=head;
    for (Node* fast=head; fast->next && fast->next->next; fast=fast->next->next) middle=middle->next;
    auto flip = [](Node* current) {
        Node* previous=static_cast<Node*>(nullptr);
        while (current) {
            Node* next=current->next;
            current->next=previous;
            previous=current;
            current=next;
        }
        return previous;
    };
    Node* second=flip(middle->next);
    bool same=true;
    for (Node *a=head,*b=second; b; a=a->next,b=b->next) if (a->value!=b->value) same=false;
    middle->next=flip(second);
    cout << same << '\n';
}
