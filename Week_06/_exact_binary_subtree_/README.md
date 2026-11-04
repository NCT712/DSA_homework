# Exact binary subtree

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Nhập hai cây. In 1 nếu cây thứ hai xuất hiện nguyên vẹn trong cây thứ nhất, hoặc 0.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 21](https://www.techiedelight.com/determine-given-binary-tree-is-subtree-of-another-binary-tree-not)

## B. Ý tưởng

Tại từng nút có thể làm gốc, so sánh cả cấu trúc và giá trị.

**Độ phức tạp** O(nm) thời gian xấu nhất, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
4 1 2
5 -1 -1
6 -1 -1
1
5 -1 -1
```

**Output**

```text
1
```
