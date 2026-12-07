# Submatrix sum queries

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m q, ma trận, rồi q truy vấn r1 c1 r2 c2 0-based và gồm hai biên. In tổng từng hình chữ nhật.


[Đề tham khảo số 12](https://www.techiedelight.com/calculate-sum-elements-sub-matrix-constant-time)

## B. Ý tưởng

Dùng tổng tiền tố hai chiều và nguyên lý cộng trừ vùng chồng.

**Độ phức tạp** O(nm+q) thời gian, O(nm) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 3 2
1 2 3
4 5 6
0 1 1 2
1 0 1 1
```

**Output**

```text
16
9
```
