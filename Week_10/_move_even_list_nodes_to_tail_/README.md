# Move even list nodes to tail

**Chủ đề** Linked List · **Mức độ** Trung bình

## A. Đề bài

Chuyển nút mang giá trị chẵn xuống cuối theo thứ tự đảo, giữ thứ tự các nút lẻ.

Mỗi danh sách bắt đầu bằng số nút, sau đó là các giá trị theo thứ tự.

[Đề tham khảo số 13](https://www.techiedelight.com/move-even-nodes-to-end-of-list-in-reverse-order)

## B. Ý tưởng

Nối lẻ vào đuôi danh sách thứ nhất, đặt chẵn vào đầu danh sách thứ hai, rồi ghép hai danh sách.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6 2 3 4 5 6 7
```

**Output**

```text
3 5 7 6 4 2
```
