# Binary tree common ancestor

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Nhập cây và hai chỉ số nút hợp lệ. In chỉ số tổ tiên chung thấp nhất.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 26](https://www.techiedelight.com/find-lowest-common-ancestor-lca-two-nodes-binary-tree)

## B. Ý tưởng

Hậu tự tìm hai đích. Khi hai nhánh đều trả kết quả, nút hiện tại là LCA.

**Độ phức tạp** O(n) thời gian, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
1 1 2
2 3 -1
3 -1 -1
4 -1 -1
3 2
```

**Output**

```text
0
```
