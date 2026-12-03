# Matrix spiral traversal

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và ma trận. In các ô theo xoắn ốc từ góc trái trên theo chiều kim đồng hồ.


[Đề tham khảo số 1](https://www.techiedelight.com/print-matrix-spiral-order)

## B. Ý tưởng

Thu hẹp bốn biên sau mỗi lượt. Kiểm tra biên trước khi quét hàng hay cột còn lại.

**Độ phức tạp** O(nm) thời gian, O(1) phụ trợ ngoài kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 3
1 2 3
4 5 6
```

**Output**

```text
1 2 3 6 5 4
```
