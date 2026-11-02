# Complete binary tree check

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

In 1 nếu cây hoàn chỉnh hoặc 0 nếu không.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 15](https://www.techiedelight.com/check-given-binary-tree-complete-binary-tree-not)

## B. Ý tưởng

Trong BFS, sau vị trí con trống đầu tiên không được xuất hiện nút thật.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
1 1 2
2 -1 -1
3 -1 -1
```

**Output**

```text
1
```
