# Remove single child nodes

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

Xóa nút có đúng một con cho đến khi mọi nút có 0 hoặc 2 con. In tiền tự cây còn lại.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 37](https://www.techiedelight.com/convert-given-binary-tree-to-full-tree-removing-half-nodes)

## B. Ý tưởng

Xử lý con trước, rồi thay nút đang xét bằng con duy nhất của nó nếu có.

**Độ phức tạp** O(n) thời gian, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
9 1 -1
4 2 3
2 -1 -1
7 -1 -1
```

**Output**

```text
4 2 7
```
