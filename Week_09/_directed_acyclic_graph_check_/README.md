# Directed acyclic graph check

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và m cung 0-based. In 1 nếu không có chu trình.


[Đề tham khảo số 21](https://www.techiedelight.com/check-given-digraph-dag-directed-acyclic-graph-not)

## B. Ý tưởng

Loại lần lượt các đỉnh bậc vào 0. Một chu trình giữ lại các đỉnh không thể loại.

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
0
```
