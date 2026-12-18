# Repeated subsequence exists

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi. In 1 nếu có dãy con lặp dài ít nhất 2, với hai lần dùng chỉ số khác nhau tại mỗi cặp tương ứng.


[Đề tham khảo số 3](https://www.techiedelight.com/check-repeated-subsequence-present-string-not)

## B. Ý tưởng

Áp dụng LCS giữa hai bản chuỗi, cấm ghép một ký tự với chính chỉ số của nó.

**Độ phức tạp** O(n²) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
aabebcdd
```

**Output**

```text
1
```
