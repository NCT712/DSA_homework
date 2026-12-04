# Fill matrix in spiral order

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m dương rồi nm số. In ma trận được điền theo xoắn ốc chiều kim đồng hồ.


[Đề tham khảo số 2](https://www.techiedelight.com/create-spiral-matrix-given-array)

## B. Ý tưởng

Đi theo bốn hướng và đổi hướng khi gặp biên hoặc ô đã điền.

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 3
1 2 3 4 5 6
```

**Output**

```text
1 2 3
6 5 4
```
