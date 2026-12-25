# All contiguous string partitions

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập một từ. In mọi cách chia từ thành các đoạn liên tiếp, ngăn cách bằng dấu cách.


[Đề tham khảo số 39](https://www.techiedelight.com/find-combinations-non-overlapping-substrings-string)

## B. Ý tưởng

Tại mỗi biên trái, thử mọi biên phải rồi quay lui cho phần hậu tố.

**Độ phức tạp** O(n·2^n) thời gian, O(n) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
abc
```

**Output**

```text
a b c
a bc
ab c
abc
```
