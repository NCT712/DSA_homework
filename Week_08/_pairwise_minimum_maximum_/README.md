# Pairwise minimum maximum

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương và n số. Tìm min và max với tối đa 3n/2 phép so sánh giá trị.


[Đề tham khảo số 12](https://www.techiedelight.com/find-minimum-maximum-element-array-using-minimum-comparisons)

## B. Ý tưởng

So từng cặp trước, rồi chỉ dùng đầu nhỏ để cập nhật min và đầu lớn để cập nhật max.

**Độ phức tạp** O(n) thời gian, O(1) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
4 2 7 -1 3
```

**Output**

```text
-1 7
```
