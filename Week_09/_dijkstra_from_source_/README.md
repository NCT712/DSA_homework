# Dijkstra from source

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, m cung u v w với w không âm, rồi s. In khoảng cách từ s đến từng đỉnh hoặc INF.


[Đề tham khảo số 28](https://www.techiedelight.com/single-source-shortest-paths-dijkstras-algorithm)

## B. Ý tưởng

Min-heap chọn đỉnh có khoảng cách tạm thời nhỏ nhất, bỏ mục đã cũ.

**Độ phức tạp** O((n+m) log(n+m)) thời gian, O(n+m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 4
0 1 4
0 2 1
2 1 2
1 3 1
0
```

**Output**

```text
0 3 1 4
```
