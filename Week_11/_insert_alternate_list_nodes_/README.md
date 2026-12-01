# Insert alternate list nodes

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Nhập hai danh sách. Chèn nút bên thứ hai sau từng nút bên thứ nhất. In danh sách thứ nhất và phần dư bên thứ hai.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 23](https://www.techiedelight.com/merge-alternate-nodes-two-linked-lists-first-list)

## B. Ý tưởng

Tháo một nút bên thứ hai rồi móc vào ngay sau nút đang xét của bên thứ nhất.

**Độ phức tạp** O(min(n,m)) sửa liên kết, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 1 3
3 2 4 6
```

**Output**

```text
1 2 3 4
6
```
