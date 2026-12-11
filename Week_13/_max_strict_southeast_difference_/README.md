# Max strict southeast difference

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m đều ít nhất 2, rồi ma trận. Tìm max của a[r2][c2]−a[r1][c1] với r2>r1 và c2>c1.


[Đề tham khảo số 41](https://www.techiedelight.com/find-maximum-value-choices-indexes)

## B. Ý tưởng

Duyệt ngược để mỗi ô giữ giá trị lớn nhất ở vùng hậu tố hình chữ nhật. Lấy hiệu trước khi cập nhật ô hiện tại.

**Độ phức tạp** O(nm) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 3
8 2 5
1 9 6
```

**Output**

```text
4
```
