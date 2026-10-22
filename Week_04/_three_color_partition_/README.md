# Three color partition

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và dãy gồm 0, 1, 2. In dãy tăng sau một lượt phân hoạch.


[Đề tham khảo số 9](https://www.techiedelight.com/sort-array-containing-0s-1s-2s-dutch-national-flag-problem)

## B. Ý tưởng

Giữ các vùng 0, 1, chưa xét và 2. Kiểm tra lại phần tử lấy từ đuôi.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
2 1 0 1 2 0
```

**Output**

```text
0 0 1 1 2 2
```
