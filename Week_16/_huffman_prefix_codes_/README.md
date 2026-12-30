# Huffman prefix codes

**Chủ đề** Greedy · **Mức độ** Trung bình

## A. Đề bài

Nhập n rồi n ký tự phân biệt và trọng số dương. In mã theo thứ tự nhập. Khi bằng trọng số, ưu tiên nút có mã số tạo thấp hơn.


[Đề tham khảo số 2](https://www.techiedelight.com/huffman-coding)

## B. Ý tưởng

Ghép hai nút có trọng số thấp nhất bằng min-heap. Duyệt trái lấy bit 0 và phải lấy bit 1.

**Độ phức tạp** O(n log n + tổng độ dài mã) thời gian.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
A 5
B 7
C 10
D 15
```

**Output**

```text
A 110
B 111
C 10
D 0
```
