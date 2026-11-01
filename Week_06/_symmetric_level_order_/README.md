# Symmetric level order

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Nhập cây hoàn hảo. In gốc rồi mỗi tầng theo thứ tự ngoài vào trong.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 10](https://www.techiedelight.com/print-nodes-binary-tree-specific-order)

## B. Ý tưởng

BFS lưu nút của từng tầng theo thứ tự trái sang phải. Lần lượt lấy hai đầu của tầng.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
7
1 1 2
2 3 4
3 5 6
4 -1 -1
5 -1 -1
6 -1 -1
7 -1 -1
```

**Output**

```text
1
2 3
4 7 5 6
```
