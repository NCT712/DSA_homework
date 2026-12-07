# Max sum fixed square

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m k với k hợp lệ rồi ma trận. In tổng lớn nhất của hình vuông k×k.


[Đề tham khảo số 13](https://www.techiedelight.com/find-maximum-sum-submatrix-in-given-matrix)

## B. Ý tưởng

Tiền tố hai chiều đưa truy vấn từng hình vuông về O(1).

**Độ phức tạp** O(nm) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 3 2
1 2 3
0 5 1
2 2 4
```

**Output**

```text
12
```
