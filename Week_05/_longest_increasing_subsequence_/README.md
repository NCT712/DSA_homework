# Longest increasing subsequence

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In chiều dài dãy con tăng nghiêm ngặt dài nhất.


[Đề tham khảo số 36](https://www.techiedelight.com/longest-increasing-subsequence)

## B. Ý tưởng

Giữ đuôi nhỏ nhất của mỗi chiều dài và cập nhật bằng lower_bound.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
7
3 1 2 2 5 4 6
```

**Output**

```text
4
```
