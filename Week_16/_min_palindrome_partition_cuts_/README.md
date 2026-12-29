# Min palindrome partition cuts

**Chủ đề** String · **Mức độ** Khó

## A. Đề bài

Nhập một chuỗi. In số vết cắt tối thiểu để mỗi đoạn là palindrome.


[Đề tham khảo số 79](https://www.techiedelight.com/find-minimum-cuts-needed-palindromic-partition-string)

## B. Ý tưởng

DP đánh dấu đoạn palindrome mở rộng từ lõi. Với mỗi điểm cuối, thử mọi đầu đoạn palindrome để giảm số cắt.

**Độ phức tạp** O(n²) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
aab
```

**Output**

```text
1
```
