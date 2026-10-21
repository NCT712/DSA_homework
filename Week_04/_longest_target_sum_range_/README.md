# Longest target sum range

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n, n số và k. In chiều dài lớn nhất của đoạn tổng k, mặc định 0.


[Đề tham khảo số 7](https://www.techiedelight.com/find-maximum-length-sub-array-having-given-sum)

## B. Ý tưởng

Lưu lần xuất hiện đầu tiên của mỗi tổng tiền tố rồi tìm tổng bù.

**Độ phức tạp** O(n) kỳ vọng, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
5 1 -1 2 -2 7
0
```

**Output**

```text
4
```
