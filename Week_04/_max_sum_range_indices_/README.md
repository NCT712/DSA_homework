# Max sum range indices

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương và n số. In đầu, cuối (từ 0) và tổng của đoạn không rỗng có tổng lớn nhất.


[Đề tham khảo số 23](https://www.techiedelight.com/print-continuous-subarray-with-maximum-sum)

## B. Ý tưởng

Kadane theo dõi đầu đoạn ứng viên và giữ cặp chỉ số khi gặp tổng tốt hơn.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
-2 3 -1 4 -7 2
```

**Output**

```text
1 3 6
```
