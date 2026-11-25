# Max heap to min heap

**Chủ đề** Heap · **Mức độ** Trung bình

## A. Đề bài

Nhập n và biểu diễn mảng của max-heap. In mảng của một min-heap cùng dữ liệu.


[Đề tham khảo số 6](https://www.techiedelight.com/convert-max-heap-min-heap-linear-time)

## B. Ý tưởng

Heapify từ nút trong cuối cùng lên gốc bằng cách đẩy khóa lớn xuống dưới.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
9 7 8 3 5
```

**Output**

```text
3 5 8 7 9
```
