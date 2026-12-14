# Sort by frequency and first index

**Chủ đề** Sorting · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In phần tử theo tần suất giảm. Khi bằng nhau, giá trị xuất hiện trước đứng trước.


[Đề tham khảo số 13](https://www.techiedelight.com/sort-elements-by-their-frequency-and-index)

## B. Ý tưởng

Tạo khóa so sánh từ tần suất và chỉ số đầu tiên rồi sắp các giá trị phân biệt.

**Độ phức tạp** O(n+u log u) kỳ vọng với u giá trị khác nhau.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
8
4 5 4 6 5 5 6 2
```

**Output**

```text
5 5 5 4 4 6 6 2
```
