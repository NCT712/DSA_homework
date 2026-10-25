# Max circular subarray

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n dương và n số. In tổng đoạn vòng tròn không rỗng lớn nhất.


[Đề tham khảo số 24](https://www.techiedelight.com/maximum-sum-circular-subarray)

## B. Ý tưởng

Đoạn vòng qua đầu là phần bù của đoạn có tổng nhỏ nhất. Kadane tìm hai cực trị.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3
5 -3 5
```

**Output**

```text
10
```
