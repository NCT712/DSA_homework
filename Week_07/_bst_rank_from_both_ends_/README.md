# Bst rank from both ends

**Chủ đề** BST · **Mức độ** Trung bình

## A. Đề bài

Nhập BST và k hợp lệ. In khóa nhỏ thứ k và lớn thứ k.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 9](https://www.techiedelight.com/find-kth-smallest-largest-element-bst)

## B. Ý tưởng

Trung tự duyệt khóa tăng dần, cho phép truy xuất hạng từ hai đầu.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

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
8 -1 -1
2
```

**Output**

```text
2 7
```
