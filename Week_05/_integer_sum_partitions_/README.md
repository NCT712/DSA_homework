# Integer sum partitions

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương. In mọi phân hoạch của n thành tổng số dương không giảm.


[Đề tham khảo số 57](https://www.techiedelight.com/print-all-combination-numbers-from-1-to-n)

## B. Ý tưởng

Thử số hạng tiếp theo từ cận dưới hiện tại đến phần tổng còn lại.

**Độ phức tạp** O(kích thước kết quả) thời gian, O(n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
```

**Output**

```text
1 1 1 1
1 1 2
1 3
2 2
4
```
