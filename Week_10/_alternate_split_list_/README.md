# Alternate split list

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Tách danh sách thành hai danh sách theo chỉ số chẵn và lẻ, bắt đầu từ 0. In từng danh sách.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 14](https://www.techiedelight.com/split-linked-list-into-two-lists-list-containing-alternating-elements)

## B. Ý tưởng

Luân phiên nối nút vào một trong hai đuôi.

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
1 3 5
2 4
```
