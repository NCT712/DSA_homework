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
    Node* first=nullptr;
    Node* second=nullptr;
    Node** tails[2]={&first,&second};
    int group=0;
    while (head) {
        Node* next=head->next;
        *tails[group]=head;
        tails[group]=&head->next;
        group=1-group;
        head=next;
    }
    *tails[0]=nullptr;
    *tails[1]=nullptr;
    show(first);
    show(second);
}
