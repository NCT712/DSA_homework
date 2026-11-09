# Bst lowest common ancestor

**Chủ đề** BST · **Mức độ** Trung bình

## A. Đề bài

Nhập BST rồi hai khóa tồn tại. In khóa tại tổ tiên chung thấp nhất.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 8](https://www.techiedelight.com/find-lowest-common-ancestor-lca-two-nodes-bst)

## B. Ý tưởng

Đi cùng hướng nếu hai khóa nằm cùng một phía. Điểm đầu tiên tách hướng là LCA.

**Độ phức tạp** O(h) truy vấn, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
5 1 2
3 3 4
9 -1 -1
1 -1 -1
4 -1 -1
1 4
```

**Output**

```text
3
```
