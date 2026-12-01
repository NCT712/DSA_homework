# Kth node from list end

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập danh sách rồi k dương. In giá trị nút thứ k từ cuối hoặc NONE.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 22](https://www.techiedelight.com/find-kth-node-from-the-end-linked-list)

## B. Ý tưởng

Dịch con trỏ dẫn trước k bước, rồi dịch cả hai đến khi con trỏ dẫn hết danh sách.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 9 8 7 6 5
2
```

**Output**

```text
6
```
