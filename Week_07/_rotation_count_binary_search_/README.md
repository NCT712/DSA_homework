# Rotation count binary search

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương rồi dãy tăng nghiêm ngặt đã xoay phải. In số lần xoay tương ứng.


[Đề tham khảo số 2](https://www.techiedelight.com/find-number-rotations-circularly-sorted-array)

## B. Ý tưởng

Tìm chỉ số phần tử nhỏ nhất qua so sánh với đầu phải.

**Độ phức tạp** O(log n) tìm kiếm.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
5 7 9 1 2 4
```

**Output**

```text
3
```
