# Consecutive values range

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In chiều dài đoạn dài nhất có thể sắp thành các số nguyên liên tiếp.


[Đề tham khảo số 6](https://www.techiedelight.com/find-largest-sub-array-formed-by-consecutive-integers)

## B. Ý tưởng

Mỗi đầu trái dùng tập để phát hiện trùng. Hiệu cực trị bằng chiều dài trừ một khi đoạn hợp lệ.

**Độ phức tạp** O(n²) kỳ vọng, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
2 0 1 3 7 8
```

**Output**

```text
4
```
