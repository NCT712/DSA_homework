# All down right matrix paths

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m dương và ma trận. In các đường từ góc trái trên tới góc phải dưới khi chỉ được đi xuống hoặc phải.


[Đề tham khảo số 7](https://www.techiedelight.com/find-all-paths-from-source-to-destination-in-matrix)

## B. Ý tưởng

Quay lui dưới rồi phải, lưu giá trị trên đường đang đi.

**Độ phức tạp** O(P(n+m)) thời gian với P đường, O(n+m) bộ nhớ phụ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 2
1 2
3 4
```

**Output**

```text
1 3 4
1 2 4
```
