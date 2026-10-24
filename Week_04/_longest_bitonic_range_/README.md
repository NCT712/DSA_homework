# Longest bitonic range

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In độ dài đoạn tăng nghiêm ngặt rồi giảm nghiêm ngặt dài nhất, cho phép một phía rỗng.


[Đề tham khảo số 20](https://www.techiedelight.com/find-longest-bitonic-subarray-array)

## B. Ý tưởng

Ghép độ dài tăng từ trái và giảm từ phải tại mỗi đỉnh.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
8
1 2 4 7 6 3 3 1
```

**Output**

```text
6
```
