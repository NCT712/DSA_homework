# Max path between arrays

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n m rồi hai dãy tăng nghiêm ngặt không rỗng. In tổng đường đi lớn nhất khi có thể đổi dãy tại giá trị chung.


[Đề tham khảo số 33](https://www.techiedelight.com/find-maximum-sum-path-involving-elements-given-arrays)

## B. Ý tưởng

Tại mỗi giao điểm, lấy tổng đoạn lớn hơn và cộng điểm giao đúng một lần.

**Độ phức tạp** O(n+m) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5 4
2 3 7 10 12
1 5 7 8
```

**Output**

```text
35
```
