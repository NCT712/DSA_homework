# Values in every matrix row

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m và ma trận. In theo thứ tự tăng mọi giá trị xuất hiện ít nhất một lần ở từng hàng.


[Đề tham khảo số 24](https://www.techiedelight.com/find-common-elements-present-every-row-given-matrix)

## B. Ý tưởng

Đếm số hàng có giá trị, mỗi hàng khử trùng trong tập tạm.

**Độ phức tạp** O(nm+u log u) thời gian kỳ vọng, O(u) phụ trợ với u giá trị khác nhau.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
1 2 2 3
2 1 7 8
0 2 2 1
```

**Output**

```text
1 2
```
