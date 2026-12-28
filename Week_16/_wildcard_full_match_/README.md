# Wildcard full match

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập văn bản và mẫu ở hai dòng. Dấu ? khớp một ký tự, dấu * khớp đoạn bất kỳ. In 1 nếu khớp toàn bộ.


[Đề tham khảo số 64](https://www.techiedelight.com/wildcard-pattern-matching)

## B. Ý tưởng

DP tiền tố. Dấu * dùng một trạng thái không tiêu thụ ký tự hoặc lặp lại cùng mẫu sau khi tiêu thụ ký tự.

**Độ phức tạp** O(nm) thời gian, O(m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
adceb
*a*b
```

**Output**

```text
1
```
