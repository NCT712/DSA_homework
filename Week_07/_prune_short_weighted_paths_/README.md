# Prune short weighted paths

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Nhập cây rồi k. Chỉ giữ nút thuộc một đường từ gốc đến lá có tổng ít nhất k. In tiền tự phần còn lại.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 38](https://www.techiedelight.com/truncate-given-binary-tree-remove-nodes-lie-path-sum-less-k)

## B. Ý tưởng

Truyền tổng trên đường đi và bỏ cả nhánh khi không có lá đạt ngưỡng.

**Độ phức tạp** O(n) thời gian, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
3 1 2
4 -1 -1
1 -1 -1
6
```

**Output**

```text
3 4
```
