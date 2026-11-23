# Shortest paths in dag

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, các cung có trọng số, rồi nguồn s. In khoảng cách hoặc INF. Đầu vào là DAG.


[Đề tham khảo số 31](https://www.techiedelight.com/cost-of-shortest-path-in-dag-using-one-pass-of-bellman-ford)

## B. Ý tưởng

Nới lỏng cung theo thứ tự topo để mọi đường tới một đỉnh được xét trước khi xử lý cạnh ra.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
0 1 7
1 2 -3
0 2 9
0
```

**Output**

```text
0 7 4
```
