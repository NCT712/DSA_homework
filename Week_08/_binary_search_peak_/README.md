# Binary search peak

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương và n số. In chỉ số một đỉnh không nhỏ hơn các phần tử kề.


[Đề tham khảo số 10](https://www.techiedelight.com/find-peak-element-array)

## B. Ý tưởng

So sánh giữa với phần tử kế. Nếu đang tăng, nửa phải có đỉnh. Ngược lại giữ nửa trái.

**Độ phức tạp** O(log n) tìm kiếm.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
1 5 8 4 2
```

**Output**

```text
2
```
