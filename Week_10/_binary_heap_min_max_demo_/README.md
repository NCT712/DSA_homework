# Binary heap min max demo

**Chủ đề** Heap · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In thứ tự lấy ra từ min-heap và max-heap tự cài.


[Đề tham khảo số 2](https://www.techiedelight.com/min-heap-max-heap-implementation-c)

## B. Ý tưởng

Cùng một hàm sift-down nhận quy tắc ưu tiên. Heapify từ dưới lên và đổi gốc với phần tử cuối trước khi rút gốc.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
3 1 6 2 4
```

**Output**

```text
1 2 3 4 6
6 4 3 2 1
```
