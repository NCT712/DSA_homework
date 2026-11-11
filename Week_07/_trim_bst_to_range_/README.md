# Trim bst to range

**Chủ đề** BST · **Mức độ** Trung bình

## A. Đề bài

Nhập BST và hai cận lo hi. In các khóa cây sau khi xóa mọi nút ngoài khoảng theo tiền tự.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 13](https://www.techiedelight.com/remove-nodes-bst-keys-outside-valid-range)

## B. Ý tưởng

Tính chất BST cho phép bỏ toàn bộ một nhánh khi khóa gốc nằm ngoài cận.

**Độ phức tạp** O(n) thời gian, O(h) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
4 1 2
2 3 -1
7 -1 4
1 -1 -1
9 -1 -1
2 7
```

**Output**

```text
4 2 7
```
