# Recover array from pair sums

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n ≥ 3 rồi các tổng a[i]+a[j] với i tăng, j tăng và i<j. Khôi phục dãy từ dữ liệu hợp lệ.


[Đề tham khảo số 41](https://www.techiedelight.com/decode-the-array-constructed-another-array)

## B. Ý tưởng

Dùng ba tổng giữa ba phần tử đầu để tìm a[0]. Các tổng đầu còn lại cho mọi phần tử.

**Độ phức tạp** O(n²) thời gian đọc, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
5 7 8 8 9 11
```

**Output**

```text
2 3 5 6
```
