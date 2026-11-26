# Merge variable sorted lists

**Chủ đề** Heap · **Mức độ** Trung bình

## A. Đề bài

Nhập k, rồi từng độ dài và dãy tương ứng đã tăng. In kết quả trộn.


[Đề tham khảo số 9](https://www.techiedelight.com/merge-m-sorted-lists-variable-length)

## B. Ý tưởng

Min-heap giữ phần tử đầu chưa lấy của mỗi dãy còn dữ liệu.

**Độ phức tạp** O(N log(k+1)) thời gian, O(k) phụ trợ ngoài dữ liệu và kết quả.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
3 1 4 9
0
2 2 5
```

**Output**

```text
1 2 4 5 9
```
