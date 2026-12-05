# Rotate square clockwise

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n và ma trận vuông. Quay phải 90 độ tại chỗ rồi in.


[Đề tham khảo số 9](https://www.techiedelight.com/place-rotate-matrix-90-degrees-clock-wise-direction)

## B. Ý tưởng

Chuyển vị qua chéo chính, sau đó đảo mỗi hàng.

**Độ phức tạp** O(n²) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
1 2 3
4 5 6
7 8 9
```

**Output**

```text
7 4 1
8 5 2
9 6 3
```
