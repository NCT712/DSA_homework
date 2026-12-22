# Zigzag string rows

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập k dương và một từ. In nội dung mỗi hàng khi xếp chuỗi theo đường zigzag k hàng.


[Đề tham khảo số 20](https://www.techiedelight.com/print-string-in-zig-zag-form-k-rows)

## B. Ý tưởng

Đổi hướng tại hàng đầu và cuối. Gom ký tự theo hàng.

**Độ phức tạp** O(n+k) thời gian và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 PAYPALISHIRING
```

**Output**

```text
PAHN
APLSIIG
YIR
```
