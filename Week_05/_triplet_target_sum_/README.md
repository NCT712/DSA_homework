# Triplet target sum

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n, n số và k. In bộ ba giá trị có tổng k ở ba vị trí khác nhau hoặc -1.


[Đề tham khảo số 43](https://www.techiedelight.com/find-triplet-given-with-given-sum)

## B. Ý tưởng

Sắp xếp, cố định một giá trị và dùng hai con trỏ cho hai giá trị còn lại.

**Độ phức tạp** O(n²) thời gian.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
7 3 1 5 2
9
```

**Output**

```text
1 3 5
```
