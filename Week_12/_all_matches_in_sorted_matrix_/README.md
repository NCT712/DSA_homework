# All matches in sorted matrix

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m, ma trận tăng không nghiêm ngặt theo hàng và cột, rồi x. In mọi tọa độ 0-based chứa x.


[Đề tham khảo số 11](https://www.techiedelight.com/report-all-occurrences-of-an-element-in-sorted-matrix)

## B. Ý tưởng

Hai biên đơn điệu đếm số ô nhỏ hơn x và không lớn hơn x trong từng hàng.

**Độ phức tạp** O(n+m+k) sau nhập, với k là số kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
1 2 2 4
2 2 3 5
2 4 5 6
2
```

**Output**

```text
0 1
0 2
1 0
1 1
2 0
```
