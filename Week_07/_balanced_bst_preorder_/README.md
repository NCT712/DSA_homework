# Balanced bst preorder

**Chủ đề** BST · **Mức độ** Trung bình

## A. Đề bài

Nhập n khóa phân biệt sau n. Xây BST cân bằng và in tiền tự.


[Đề tham khảo số 4](https://www.techiedelight.com/construct-balanced-bst-given-keys)

## B. Ý tưởng

Sắp khóa rồi chọn trung điểm của từng khoảng làm gốc.

**Độ phức tạp** O(n log n) thời gian, O(log n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
4 1 5 2 3
```

**Output**

```text
3 2 1 5 4
```
