# Search nearly sorted array

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n, dãy khóa phân biệt mà mỗi khóa lệch tối đa một vị trí so với dãy tăng, rồi khóa cần tìm. In chỉ số hoặc -1.


[Đề tham khảo số 8](https://www.techiedelight.com/search-nearly-sorted-array-ologn-time)

## B. Ý tưởng

Kiểm tra trung điểm và hai láng giềng rồi loại một nửa cùng các vị trí đã xét.

**Độ phức tạp** O(log n) tìm kiếm.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
2 1 4 3 6 5
3
```

**Output**

```text
3
```
