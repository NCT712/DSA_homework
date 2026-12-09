# Rotate matrix half turn

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m dương và ma trận. Xoay tại chỗ 180 độ rồi in.


[Đề tham khảo số 22](https://www.techiedelight.com/inplace-rotate-matrix-180-degrees)

## B. Ý tưởng

Mỗi ô đổi với ô đối xứng qua tâm. Duyệt đúng nửa số ô theo thứ tự hàng.

**Độ phức tạp** O(nm) thời gian, O(1) phụ trợ.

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
6 5 4
3 2 1
```
