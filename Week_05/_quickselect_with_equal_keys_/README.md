# Quickselect with equal keys

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n k rồi n số với 1 ≤ k ≤ n. In phần tử nhỏ thứ k.


[Đề tham khảo số 54](https://www.techiedelight.com/quickselect-algorithm)

## B. Ý tưởng

Phân hoạch ba vùng quanh pivot ngẫu nhiên và tiếp tục trên vùng chứa vị trí k−1.

**Độ phức tạp** O(n) kỳ vọng, O(n²) xấu nhất.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6 4
8 2 2 5 7 0
```

**Output**

```text
5
```
