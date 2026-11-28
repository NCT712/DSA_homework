# Split list in halves

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Tách danh sách thành hai nửa. Nửa đầu nhận nút dư nếu số nút lẻ. In từng nửa.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 10](https://www.techiedelight.com/split-nodes-given-linked-list-front-back-halves)

## B. Ý tưởng

Dùng con trỏ nhanh gấp đôi để tìm đuôi của nửa đầu rồi ngắt liên kết.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 1 2 3 4 5
```

**Output**

```text
1 2 3
4 5
```
