# Bipartite bfs coloring

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và m cạnh vô hướng 0-based. In 1 nếu đồ thị hai phía, ngược lại in 0.


[Đề tham khảo số 10](https://www.techiedelight.com/bipartite-graph)

## B. Ý tưởng

BFS tô hai màu luân phiên và phát hiện cạnh nối hai đỉnh cùng màu.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 4
0 1
1 2
2 3
3 0
```

**Output**

```text
1
```
