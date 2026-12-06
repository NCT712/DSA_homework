# Negative cells in sorted matrix

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và ma trận không giảm theo hàng lẫn cột. In số ô âm.


[Đề tham khảo số 10](https://www.techiedelight.com/count-negative-elements-present-sorted-matrix)

## B. Ý tưởng

Từ phải qua trái tìm ranh giới âm của mỗi hàng, ranh giới không dịch sang phải ở hàng kế.

**Độ phức tạp** O(n+m) đếm sau khi nhập.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
-4 -3 -1 2
-3 -2 0 3
-1 0 4 5
```

**Output**

```text
6
```
