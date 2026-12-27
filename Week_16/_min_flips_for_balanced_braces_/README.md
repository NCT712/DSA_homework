# Min flips for balanced braces

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập chuỗi ngoặc nhọn. In số lần đổi hướng ngoặc tối thiểu để cân bằng, hoặc -1 nếu độ dài lẻ.


[Đề tham khảo số 54](https://www.techiedelight.com/minimum-number-inversions-expression-balanced)

## B. Ý tưởng

Khử các cặp đã cân bằng. Hai dạng ngoặc dư được sửa theo từng cặp, làm tròn lên cho mỗi dạng.

**Độ phức tạp** O(n) thời gian, O(1) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
}}{{
```

**Output**

```text
2
```
