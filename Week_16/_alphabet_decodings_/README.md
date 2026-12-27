# Alphabet decodings

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi chữ số. Liệt kê các từ bằng ánh xạ 1→A đến 26→Z.


[Đề tham khảo số 62](https://www.techiedelight.com/combinations-of-words-formed-replacing-given-numbers-corresponding-english-alphabet)

## B. Ý tưởng

Quay lui chọn một hoặc hai chữ số nếu mã hợp lệ. Chữ số 0 không đứng đầu mã.

**Độ phức tạp** O(n·2^n) thời gian chặn trên, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
121
```

**Output**

```text
ABA
AU
LA
```
