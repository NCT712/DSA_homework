# Strictly greater suffix counts

**Chủ đề** Sorting · **Mức độ** Khó

## A. Đề bài

Nhập n và n số. Với mỗi chỉ số, in số phần tử lớn hơn ở bên phải.


[Đề tham khảo số 47](https://www.techiedelight.com/surpasser-count-each-element-array)

## B. Ý tưởng

Nén tọa độ và quét từ phải. Fenwick cho số giá trị đã gặp nhỏ hơn hoặc bằng khóa.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
2 7 3 5 4
```

**Output**

```text
4 0 2 0 0
```
