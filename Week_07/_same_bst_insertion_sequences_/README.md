# Same bst insertion sequences

**Chủ đề** BST · **Mức độ** Khó

## A. Đề bài

Nhập n rồi hai dãy n khóa phân biệt trong miền int. In 1 nếu chèn lần lượt tạo hai BST giống nhau.


[Đề tham khảo số 6](https://www.techiedelight.com/check-given-keys-represents-same-bsts-not-without-building-bst)

## B. Ý tưởng

Trong mỗi khoảng khóa hợp lệ, tìm khóa đầu tiên của cả hai hậu tố. So sánh rồi đệ quy cho hai khoảng con.

**Độ phức tạp** O(n²) thời gian xấu nhất, O(n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
8 3 10 1 6
8 10 3 6 1
```

**Output**

```text
1
```
