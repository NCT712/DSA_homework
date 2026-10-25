# Distinct k combinations

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n k rồi n số. In tổ hợp k giá trị theo thứ tự từ điển, mỗi vị trí dùng một lần.


[Đề tham khảo số 25](https://www.techiedelight.com/find-distinct-combinations-of-given-length)

## B. Ý tưởng

Sắp xếp và quay lui, bỏ qua giá trị trùng ở cùng độ sâu.

**Độ phức tạp** O(n log n + n nhân số trạng thái) thời gian.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4 2
1 1 2 3
```

**Output**

```text
1 1
1 2
1 3
2 3
```
