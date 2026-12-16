# Evaluate postfix tokens

**Chủ đề** Stack · **Mức độ** Trung bình

## A. Đề bài

Nhập biểu thức hậu tố trên một dòng, số và toán tử + - * / cách nhau bằng khoảng trắng. In kết quả nguyên với biểu thức hợp lệ.


[Đề tham khảo số 5](https://www.techiedelight.com/evaluate-given-postfix-expression)

## B. Ý tưởng

Mỗi toán tử rút toán hạng phải rồi toán hạng trái; đẩy kết quả trở vào stack.

**Độ phức tạp** O(n) thời gian và bộ nhớ theo số token.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
12 3 2 * - 2 /
```

**Output**

```text
3
```
