# Bellman ford distances

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, các cung u v w, rồi s. In khoảng cách, INF cho đỉnh không tới được, hoặc NEGATIVE CYCLE nếu có chu trình âm tới được. Tổng trung gian vừa long long.


[Đề tham khảo số 29](https://www.techiedelight.com/single-source-shortest-paths-bellman-ford-algorithm)

## B. Ý tưởng

Nới lỏng mọi cung tối đa n−1 lượt rồi kiểm tra một lượt bổ sung.

**Độ phức tạp** O(nm) thời gian, O(n+m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 3
0 1 2
0 2 5
1 2 -3
0
```

**Output**

```text
0 2 -1 INF
```
