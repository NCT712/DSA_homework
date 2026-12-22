# Longest substring exactly k distinct

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập k dương và một từ. In độ dài đoạn dài nhất có đúng k ký tự khác nhau, hoặc 0.


[Đề tham khảo số 24](https://www.techiedelight.com/find-longest-substring-containing-k-distinct-characters)

## B. Ý tưởng

Co cửa sổ khi có quá k loại và cập nhật đáp án khi vừa đúng k.

**Độ phức tạp** O(n) thời gian, O(256) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 aabacbebebe
```

**Output**

```text
6
```
