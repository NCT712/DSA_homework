# Quadruple target sum

**Chủ đề** Array · **Mức độ** Khó

## A. Đề bài

Nhập n, n số rồi k. In bốn giá trị ở bốn vị trí khác nhau có tổng k, hoặc -1.


[Đề tham khảo số 50](https://www.techiedelight.com/4-sum-problem)

## B. Ý tưởng

Lưu tổng hai phần tử với vị trí đứng trước cặp đang xét và tìm tổng bù.

**Độ phức tạp** O(n²) thời gian kỳ vọng và bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
1 4 2 9 3 5
10
```

**Output**

```text
1 4 2 3
```
