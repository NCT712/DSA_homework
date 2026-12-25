# N digit numbers with target sum

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương và tổng chữ số k. In các số n chữ số không có 0 đầu với tổng k.


[Đề tham khảo số 36](https://www.techiedelight.com/find-all-n-digit-numbers-given-sum-digits)

## B. Ý tưởng

Duyệt chữ số tăng dần, cắt nhánh nếu tổng còn lại nằm ngoài khả năng các vị trí phía sau.

**Độ phức tạp** O(n·10^n) chặn trên, O(n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 4
```

**Output**

```text
13
22
31
40
```
