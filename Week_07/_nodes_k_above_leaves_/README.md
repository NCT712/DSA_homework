# Nodes k above leaves

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Nhập cây và k không âm. In các chỉ số nút cách ít nhất một lá đúng k cạnh theo hướng đi lên, mỗi chỉ số một lần, thứ tự tăng.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 50](https://www.techiedelight.com/find-all-nodes-at-given-distance-from-leaf-nodes-in-a-binary-tree)

## B. Ý tưởng

DFS duy trì đường gốc hiện tại. Khi gặp lá, đánh dấu tổ tiên nằm cách k vị trí.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
1 1 2
2 3 4
3 -1 -1
4 -1 -1
5 -1 -1
1
```

**Output**

```text
0 1
```
