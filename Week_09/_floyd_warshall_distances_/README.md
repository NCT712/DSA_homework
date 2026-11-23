# Floyd warshall distances

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và m cung u v w. In ma trận đường ngắn nhất hoặc NEGATIVE CYCLE. Các tổng trung gian vừa long long.


[Đề tham khảo số 30](https://www.techiedelight.com/pairs-shortest-paths-floyd-warshall-algorithm)

## B. Ý tưởng

Quy hoạch động theo tập đỉnh được phép làm trung gian, xử lý riêng các cặp chưa tới được.

**Độ phức tạp** O(n³) thời gian, O(n²) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
0 1 2
1 2 -1
0 2 5
```

**Output**

```text
0 2 1
INF 0 -1
INF INF 0
```
