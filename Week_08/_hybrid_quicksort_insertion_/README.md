# Hybrid quicksort insertion

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In dãy tăng bằng quicksort kết hợp insertion sort.


[Đề tham khảo số 28](https://www.techiedelight.com/hybrid-quicksort)

## B. Ý tưởng

Chia quanh pivot khi khoảng đủ lớn. Sắp chèn các khoảng nhỏ sau phân hoạch, đệ quy nhánh nhỏ trước.

**Độ phức tạp** O(n log n) trung bình, O(n²) xấu nhất, O(log n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
9 2 7 1 7 3
```

**Output**

```text
1 2 3 7 7 9
```
