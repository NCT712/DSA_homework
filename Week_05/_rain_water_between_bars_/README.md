# Rain water between bars

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n chiều cao không âm. In lượng nước giữa các cột.


[Đề tham khảo số 35](https://www.techiedelight.com/trapping-rain-water-within-given-set-bars)

## B. Ý tưởng

Xét đầu có đỉnh đã gặp nhỏ hơn. Đỉnh phía đối diện đủ cao để giữ mức nước đó.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
3 0 2 0 4 1
```

**Output**

```text
7
```
