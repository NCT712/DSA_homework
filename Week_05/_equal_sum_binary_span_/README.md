# Equal sum binary span

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n rồi hai dãy n bit. In đoạn chỉ số chung dài nhất mà hai tổng bằng nhau, dưới dạng độ dài.


[Đề tham khảo số 44](https://www.techiedelight.com/length-longest-continuous-sequence-same-sum-binary-arrays)

## B. Ý tưởng

Hiệu tổng tiền tố bằng nhau tại hai biên cho một đoạn hợp lệ.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
0 1 0 1 1 1
1 0 1 0 1 0
```

**Output**

```text
5
```
