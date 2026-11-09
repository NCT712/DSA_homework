# Bst strict predecessor

**Chủ đề** BST · **Mức độ** Trung bình

## A. Đề bài

Nhập BST rồi khóa x. In giá trị lớn nhất nhỏ hơn x, hoặc NONE.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 7](https://www.techiedelight.com/find-inorder-predecessor-given-key-bst)

## B. Ý tưởng

Khi thấy giá trị nhỏ hơn x, giữ nó làm ứng viên và chuyển sang phải.

**Độ phức tạp** O(h) truy vấn, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
5 1 2
2 -1 -1
8 -1 -1
5
```

**Output**

```text
2
```
