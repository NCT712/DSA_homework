# Erase bst key

**Chủ đề** BST · **Mức độ** Trung bình

## A. Đề bài

Nhập BST khóa phân biệt và khóa cần xóa. In cây theo trung tự.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 3](https://www.techiedelight.com/deletion-from-bst)

## B. Ý tưởng

Tìm khóa theo cận BST. Nếu nút có hai con, thay bằng khóa nhỏ nhất của cây con phải rồi xóa nút kế nhiệm.

**Độ phức tạp** O(n) kể cả xuất kết quả, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
4 1 2
2 -1 -1
7 3 4
6 -1 -1
9 -1 -1
4
```

**Output**

```text
2 6 7 9
```
