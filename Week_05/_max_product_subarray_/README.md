# Max product subarray

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương rồi n số. In tích lớn nhất của một đoạn. Các tích vừa long long.


[Đề tham khảo số 38](https://www.techiedelight.com/find-maximum-product-subarray-given-array)

## B. Ý tưởng

Duy trì cả tích nhỏ nhất và lớn nhất vì dấu âm đảo vai trò của chúng.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
-2 3 -4 0 -1
```

**Output**

```text
24
```
