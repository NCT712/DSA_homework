# Bst two sum

**Chủ đề** BST · **Mức độ** Trung bình

## A. Đề bài

Nhập BST rồi tổng đích. In một cặp khóa từ hai nút khác nhau hoặc NONE.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 14](https://www.techiedelight.com/find-pair-with-given-sum-bst)

## B. Ý tưởng

Dùng hai iterator trung tự theo hai chiều, di chuyển phía thích hợp theo tổng hiện tại.

**Độ phức tạp** O(n) thời gian, O(h) bộ nhớ.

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
11
```

**Output**

```text
2 9
```
