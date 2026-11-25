# In place heap sort

**Chủ đề** Heap · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In dãy tăng bằng heap sort.


[Đề tham khảo số 4](https://www.techiedelight.com/heap-sort-place-place-implementation-c-c)

## B. Ý tưởng

Dựng max-heap tại chỗ, sau đó đưa gốc về cuối và thu hẹp heap.

**Độ phức tạp** O(n log n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
3 1 4 1 5 0
```

**Output**

```text
0 1 1 3 4 5
```
