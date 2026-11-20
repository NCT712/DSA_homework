# Two vertex connectivity

**Chủ đề** Graphs · **Mức độ** Khó

## A. Đề bài

Nhập n m và m cạnh của đồ thị đơn vô hướng. In 1 nếu đồ thị ít nhất ba đỉnh, liên thông và không có đỉnh khớp.


[Đề tham khảo số 20](https://www.techiedelight.com/2-vertex-connectivity-graph)

## B. Ý tưởng

DFS low-link phát hiện nút trong tách được một cây con. Gốc là đỉnh khớp nếu có ít nhất hai con DFS.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
0 1
1 2
2 0
```

**Output**

```text
1
```
