# Frequencies of sorted values

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n và dãy đã tăng. In từng giá trị cùng tần suất theo thứ tự tăng.


[Đề tham khảo số 18](https://www.techiedelight.com/find-frequency-element-sorted-array-containing-duplicates)

## B. Ý tưởng

Tìm upper_bound từ đầu mỗi nhóm để nhảy thẳng qua các bản sao.

**Độ phức tạp** O(k log n) xử lý với k giá trị phân biệt.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
7
1 1 1 4 4 6 7
```

**Output**

```text
1 3
4 2
6 1
7 1
```
