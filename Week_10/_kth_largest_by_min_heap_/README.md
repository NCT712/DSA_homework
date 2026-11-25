# Kth largest by min heap

**Chủ đề** Heap · **Mức độ** Trung bình

## A. Đề bài

Nhập n k và n số, 1 ≤ k ≤ n. In số lớn thứ k.


[Đề tham khảo số 7](https://www.techiedelight.com/find-kth-largest-element-array)

## B. Ý tưởng

Giữ k số lớn nhất trong min-heap. Sau mỗi lần chèn vượt cỡ k, bỏ phần tử nhỏ nhất.

**Độ phức tạp** O(n log(k+1)) thời gian, O(k) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 2
7 2 8 8 1
```

**Output**

```text
8
```
