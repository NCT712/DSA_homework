# First missing sorted value

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n và dãy tăng nghiêm ngặt không âm. In số không âm nhỏ nhất bị thiếu.


[Đề tham khảo số 6](https://www.techiedelight.com/find-smallest-missing-element-sorted-array)

## B. Ý tưởng

Tìm nhị phân chỉ số đầu tiên mà a[i] khác i. Sau khoảng thiếu đầu tiên, a[i] luôn lớn hơn i.

**Độ phức tạp** O(log n) tìm kiếm.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
0 1 2 4 8
```

**Output**

```text
3
```
