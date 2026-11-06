# Tree to doubly linked list

**Chủ đề** Binary Tree · **Mức độ** Khó

## A. Đề bài

Đổi cây thành danh sách kép tại chỗ theo trung tự. In dãy xuôi rồi dãy ngược.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 35](https://www.techiedelight.com/place-convert-given-binary-tree-to-doubly-linked-list)

## B. Ý tưởng

Lưu con phải trước khi nối nút vào đuôi. Hai trường con trở thành liên kết trước, sau.

**Độ phức tạp** O(n) thời gian, O(h) ngăn xếp ngoài kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
4 1 2
2 -1 -1
5 -1 -1
```

**Output**

```text
2 4 5
5 4 2
```
