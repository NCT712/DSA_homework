#include <deque>
#include <functional>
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
    function<Node*(Node*)> sortList = [&](Node* first) -> Node* {
        if (!first || !first->next) return first;
        Node* middle=first;
        Node* fast=first->next;
        while (fast && fast->next) {
            middle=middle->next;
            fast=fast->next->next;
        }
        Node* second=middle->next;
        middle->next=nullptr;
        Node* a=sortList(first);
        Node* b=sortList(second);
        Node* result=nullptr;
        Node** tail=&result;
        while (a && b) {
            Node*& pick=a->value<=b->value ? a : b;
            *tail=pick;
            pick=pick->next;
            tail=&(*tail)->next;
        }
        *tail=a ? a : b;
        return result;
    };
    show(sortList(head));
}
