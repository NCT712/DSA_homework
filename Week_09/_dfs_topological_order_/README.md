# Dfs topological order

**Chủ đề** Graphs · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và m cung. In một thứ tự topo hoặc CYCLE.


[Đề tham khảo số 13](https://www.techiedelight.com/topological-sorting-dag)

## B. Ý tưởng

DFS ba màu phát hiện cạnh ngược. Đảo thứ tự hậu tự nếu không có chu trình.

**Độ phức tạp** O(n+m) thời gian và bộ nhớ.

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
0 2 3 1
```
