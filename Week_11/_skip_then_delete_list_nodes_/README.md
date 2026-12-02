# Skip then delete list nodes

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập danh sách rồi m dương và n không âm. Lặp lại việc giữ m nút và bỏ n nút. In phần còn lại.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 25](https://www.techiedelight.com/delete-every-n-nodes-linked-list-skipping-m-nodes)

## B. Ý tưởng

Sau nhóm giữ, tiến một con trỏ qua nhóm bỏ rồi nối lại liên kết đuôi.

**Độ phức tạp** O(L) thời gian, O(1) phụ trợ với L là số nút.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
8 1 2 3 4 5 6 7 8
2 2
```

**Output**

```text
1 2 5 6
```
