# Max subarray by division

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương và n số. In tổng lớn nhất của đoạn con không rỗng.


[Đề tham khảo số 11](https://www.techiedelight.com/maximum-sum-subarray-using-divide-conquer)

## B. Ý tưởng

Mỗi lời gọi trả tổng, tiền tố tối ưu, hậu tố tối ưu và đoạn tối ưu. Ghép hai nửa trong O(1).

**Độ phức tạp** O(n) thời gian, O(log n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
2 -4 3 2 -1
```

**Output**

```text
5
```
