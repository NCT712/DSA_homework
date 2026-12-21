# Longest even equal digit sums

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi chữ số. In chiều dài lớn nhất của đoạn chẵn có tổng hai nửa bằng nhau.


[Đề tham khảo số 19](https://www.techiedelight.com/longest-even-length-palidromic-sum-substring)

## B. Ý tưởng

Tổng tiền tố cho phép kiểm tra hai nửa của từng đoạn trong O(1).

**Độ phức tạp** O(n²) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
153803
```

**Output**

```text
4
```
