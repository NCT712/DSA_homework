# Zero sum ranges

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In từng cặp chỉ số 0-based của đoạn có tổng 0 theo điểm cuối.


[Đề tham khảo số 3](https://www.techiedelight.com/find-sub-array-with-0-sum)

## B. Ý tưởng

Lưu mọi vị trí của từng tổng tiền tố và ghép các tổng bằng nhau.

**Độ phức tạp** O(n + số đoạn) kỳ vọng.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
1 -1 1 -1
```

**Output**

```text
0 1
1 2
0 3
2 3
```
