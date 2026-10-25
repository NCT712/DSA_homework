# Ones after k flips

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n k rồi n bit. In độ dài đoạn 1 dài nhất sau tối đa k lần lật bit.


[Đề tham khảo số 27](https://www.techiedelight.com/find-maximum-sequence-of-continuous-1s-can-formed-replacing-k-zeroes-ones)

## B. Ý tưởng

Dời cửa sổ và co đầu trái mỗi khi số bit 0 vượt k.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
8 2
1 0 1 1 0 0 1 1
```

**Output**

```text
6
```
