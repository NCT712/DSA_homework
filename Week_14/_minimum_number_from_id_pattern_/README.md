# Minimum number from id pattern

**Chủ đề** Stack · **Mức độ** Trung bình

## A. Đề bài

Nhập mẫu I/D dài tối đa 8. In số nhỏ nhất có các chữ số khác nhau, thỏa tăng hoặc giảm ở mỗi vị trí.


[Đề tham khảo số 6](https://www.techiedelight.com/decode-the-given-sequence-construct-minimum-number-without-repeated-digits)

## B. Ý tưởng

Đẩy các chữ số tăng dần vào stack. Xả tại I hoặc cuối chuỗi để đảo đúng mỗi đoạn giảm.

**Độ phức tạp** O(n) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
DDI
```

**Output**

```text
3214
```
