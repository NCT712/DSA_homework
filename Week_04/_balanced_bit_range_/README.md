# Balanced bit range

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n bit. In chiều dài đoạn có số bit 0 và 1 bằng nhau lớn nhất.


[Đề tham khảo số 8](https://www.techiedelight.com/find-maximum-length-sub-array-equal-number-0s-1s)

## B. Ý tưởng

Mỗi bit 0 đóng góp −1. Hai tổng tích lũy bằng nhau xác định một đoạn cân bằng.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
7
1 1 0 1 0 0 0
```

**Output**

```text
6
```
