# Invert permutation in place

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n rồi một hoán vị của 0 đến n−1. In hoán vị nghịch đảo.


[Đề tham khảo số 45](https://www.techiedelight.com/rearrange-array-such-that-array-index-is-set-to-i)

## B. Ý tưởng

Mã hóa chỉ số mới bằng bội của n. Giá trị ban đầu vẫn đọc được bằng phần dư.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
2 0 3 1
```

**Output**

```text
1 3 0 2
```
