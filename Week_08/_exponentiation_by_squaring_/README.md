# Exponentiation by squaring

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập cơ số nguyên x và số mũ không âm n. In x^n, giả sử kết quả vừa long long.


[Đề tham khảo số 13](https://www.techiedelight.com/power-function-implementation-recursive-iterative)

## B. Ý tưởng

Bình phương cơ số theo các bit và nhân vào kết quả khi bit mũ bằng 1.

**Độ phức tạp** O(log n) thời gian, O(1) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
-2 5
```

**Output**

```text
-32
```
