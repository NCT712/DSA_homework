# Kahn topological order

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và m cung. In thứ tự topo nhỏ nhất theo từ điển hoặc CYCLE.


[Đề tham khảo số 14](https://www.techiedelight.com/kahn-topological-sort-algorithm)

## B. Ý tưởng

Giảm bậc vào khi lấy đỉnh. Min-heap chọn đỉnh bậc vào 0 nhỏ nhất hiện tại.

**Độ phức tạp** O(m+n log n) thời gian, O(n+m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 3
0 1
0 2
2 3
```

**Output**

```text
0 1 2 3
```
