# Sort k displaced array

**Chủ đề** Heap · **Mức độ** Trung bình

## A. Đề bài

Nhập n k và n số mà mỗi phần tử cách vị trí đã sắp tối đa k. In dãy tăng.


[Đề tham khảo số 8](https://www.techiedelight.com/sort-k-sorted-array)

## B. Ý tưởng

Min-heap kích cỡ k+1 chứa mọi ứng viên cho vị trí kế tiếp.

**Độ phức tạp** O(n log(k+2)) thời gian, O(k) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6 2
3 1 2 6 4 5
```

**Output**

```text
1 2 3 4 5 6
```
