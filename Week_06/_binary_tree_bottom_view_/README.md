# Binary tree bottom view

**Chủ đề** Binary Tree · **Mức độ** Trung bình

## A. Đề bài

In giá trị nút thấp nhất theo từng cột từ trái sang phải. Nếu cùng tầng, chọn nút gặp sau trong BFS.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 12](https://www.techiedelight.com/print-bottom-view-of-binary-tree)

## B. Ý tưởng

BFS lưu tọa độ ngang và cập nhật giá trị mới cho mỗi cột.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
1 1 2
2 -1 3
3 4 -1
4 -1 -1
5 -1 -1
```

**Output**

```text
2 5 3
```
