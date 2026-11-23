# Shortest path weight one or two

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, các cung trọng số 1 hoặc 2 và s t. In khoảng cách hoặc -1.


[Đề tham khảo số 32](https://www.techiedelight.com/least-cost-path-weighted-digraph-using-bfs)

## B. Ý tưởng

Mỗi cung trọng số 2 được tách thành hai cạnh đơn vị qua một đỉnh phụ, rồi BFS.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
0 1 2
1 2 1
0 2 2
0 2
```

**Output**

```text
2
```
