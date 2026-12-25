# Binary strings with positive prefix balance

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương. In các chuỗi bit dài n có nhiều ký tự 1 hơn 0 trong mọi tiền tố không rỗng.


[Đề tham khảo số 35](https://www.techiedelight.com/find-n-digit-binary-numbers-having-more-one-than-zero)

## B. Ý tưởng

Dùng hiệu số 1 trừ số 0 để cắt nhánh đặt 0 nếu hiệu sẽ về 0.

**Độ phức tạp** O(n·2^n) thời gian chặn trên, O(n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
```

**Output**

```text
110
111
```
