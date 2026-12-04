# Set matrix zeroes

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m dương rồi ma trận. Đưa mọi ô của hàng hoặc cột có số 0 ban đầu về 0.


[Đề tham khảo số 5](https://www.techiedelight.com/change-elements-row-column-j-matrix-0-cell-j-value-0)

## B. Ý tưởng

Dùng hàng đầu và cột đầu làm dấu, lưu riêng trạng thái ban đầu của hai biên.

**Độ phức tạp** O(nm) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3
1 2 3
4 0 6
7 8 9
```

**Output**

```text
1 0 3
0 0 0
7 0 9
```
