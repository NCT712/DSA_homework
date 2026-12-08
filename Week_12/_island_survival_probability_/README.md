# Island survival probability

**Chủ đề** Matrix · **Mức độ** Trung bình

## A. Đề bài

Nhập n m k r c, tọa độ ban đầu hợp lệ. Sau k bước chọn đều một trong bốn hướng, in xác suất vẫn ở đảo với sáu chữ số thập phân.


[Đề tham khảo số 15](https://www.techiedelight.com/probability-alive-after-taking-n-steps-island)

## B. Ý tưởng

Phân phối xác suất của mỗi ô sang các láng giềng còn nằm trong đảo. Tổng xác suất cuối là đáp án.

**Độ phức tạp** O(knm) thời gian, O(nm) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
2 2 2 0 0
```

**Output**

```text
0.250000
```
