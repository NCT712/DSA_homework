# Alternating peaks and valleys

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In hoán vị sao cho chỉ số lẻ là đỉnh so với các phần tử kề.


[Đề tham khảo số 15](https://www.techiedelight.com/rearrange-the-array-with-alternate-high-and-low-elements)

## B. Ý tưởng

Đưa phần tử lớn nhất của mỗi bộ ba tại vị trí lẻ về giữa.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
5 1 3 2 4
```

**Output**

```text
1 5 2 4 3
```
