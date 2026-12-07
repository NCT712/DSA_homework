# Max sum rectangle

**Chủ đề** Matrix · **Mức độ** Khó

## A. Đề bài

Nhập ma trận n m dương. In tổng lớn nhất của hình chữ nhật không rỗng.


[Đề tham khảo số 14](https://www.techiedelight.com/find-maximum-sum-submatrix-present-given-matrix)

## B. Ý tưởng

Cố định biên trên và dưới, cộng dồn theo cột, rồi dùng Kadane.

**Độ phức tạp** O(n²m) thời gian, O(m) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 3
-1 4 -2
1 3 -5
```

**Output**

```text
7
```
