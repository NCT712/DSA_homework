# Longest unique character window

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi. In độ dài đoạn dài nhất không có ký tự lặp.


[Đề tham khảo số 27](https://www.techiedelight.com/find-longest-substring-given-string-containing-distinct-characters)

## B. Ý tưởng

Mỗi lần ký tự lặp, đẩy đầu trái qua lần gặp trước nếu còn nằm trong cửa sổ.

**Độ phức tạp** O(n) thời gian, O(256) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
pwwkew
```

**Output**

```text
3
```
