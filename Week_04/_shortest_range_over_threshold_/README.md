# Shortest range over threshold

**Chủ đề** Array · **Mức độ** Khó

## A. Đề bài

Nhập n k rồi n số có thể âm. In độ dài đoạn nhỏ nhất có tổng lớn hơn k hoặc -1.


[Đề tham khảo số 30](https://www.techiedelight.com/length-of-smallest-subarray-with-sum-greater-number)

## B. Ý tưởng

Deque giữ thứ tự tăng của tổng tiền tố. Bỏ điểm đã tạo đáp án khỏi đầu và điểm kém hơn khỏi đuôi.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 5
2 -3 4 -1 3
```

**Output**

```text
3
```
