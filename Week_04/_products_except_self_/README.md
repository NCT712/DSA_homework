# Products except self

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In tích của các phần tử còn lại ở từng vị trí. Các tích vừa long long.


[Đề tham khảo số 19](https://www.techiedelight.com/replace-element-array-product-every-element-without-using-division-operator)

## B. Ý tưởng

Ghi tích tiền tố rồi nhân với tích hậu tố. Không dùng phép chia.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ ngoài kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
2 0 3 4
```

**Output**

```text
0 24 0 0
```
