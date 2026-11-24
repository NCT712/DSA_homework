# Enumerate valid graph colorings

**Chủ đề** Graphs · **Mức độ** Khó

## A. Đề bài

Nhập n m k và các cạnh của đồ thị đơn vô hướng. In mọi phép tô với màu 1 đến k.


[Đề tham khảo số 35](https://www.techiedelight.com/print-k-colorable-configurations-graph-vertex-coloring-graph)

## B. Ý tưởng

Quay lui theo chỉ số đỉnh, thử từng màu khác màu các đỉnh kề đã tô.

**Độ phức tạp** O(k^n nhân n²) thời gian chặn trên, O(n+m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 1 2
0 1
```

**Output**

```text
1 2
2 1
```
