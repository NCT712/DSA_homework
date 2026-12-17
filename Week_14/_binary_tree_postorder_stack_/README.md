# Binary tree postorder stack

**Chủ đề** Stack · **Mức độ** Trung bình

## A. Đề bài

In hậu tự cây mà không dùng đệ quy.

Mỗi cây gồm n, sau đó là n dòng giá trị, chỉ số con trái và chỉ số con phải. Gốc có chỉ số 0, con vắng mặt có chỉ số -1.

[Đề tham khảo số 9](https://www.techiedelight.com/postorder-tree-traversal-iterative-recursive)

## B. Ý tưởng

Stack lưu nút kèm cờ đã mở rộng. Đẩy tác vụ xuất nút trước rồi đẩy hai con để con được xử lý trước gốc.

**Độ phức tạp** O(n) thời gian, O(h) phụ trợ ngoài kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
1 1 2
2 -1 3
3 -1 -1
4 -1 -1
```

**Output**

```text
4 2 3 1
```
