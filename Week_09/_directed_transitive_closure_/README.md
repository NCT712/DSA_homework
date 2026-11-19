# Directed transitive closure

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và m cung. In ma trận khả đạt, kể cả đường đi rỗng.


[Đề tham khảo số 15](https://www.techiedelight.com/transitive-closure-graph)

## B. Ý tưởng

Warshall lần lượt cho phép thêm từng đỉnh làm trung gian.

**Độ phức tạp** O(n³) thời gian, O(n²) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 2
0 1
1 2
```

**Output**

```text
1 1 1
0 1 1
0 0 1
```
