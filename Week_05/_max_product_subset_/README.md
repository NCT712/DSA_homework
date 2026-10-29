# Max product subset

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương và n số. In tích lớn nhất của một tập con không rỗng, với các tích vừa long long.


[Đề tham khảo số 47](https://www.techiedelight.com/maximum-product-subset-problem)

## B. Ý tưởng

Bỏ số âm gần 0 nhất khi có số lượng lẻ số âm, trừ trường hợp đó là lựa chọn duy nhất.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
-2 0 -5 -1 3
```

**Output**

```text
30
```
