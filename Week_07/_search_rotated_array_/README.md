# Search rotated array

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n, dãy tăng nghiêm ngặt đã xoay và khóa. In chỉ số 0-based hoặc -1.


[Đề tham khảo số 3](https://www.techiedelight.com/search-element-circular-sorted-array)

## B. Ý tưởng

Mỗi lần chia có ít nhất một nửa đã tăng. Kiểm tra khóa có nằm trong nửa đó không.

**Độ phức tạp** O(log n) tìm kiếm.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
5 7 9 1 2 4
2
```

**Output**

```text
4
```
