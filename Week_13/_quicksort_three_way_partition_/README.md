# Quicksort three way partition

**Chủ đề** Sorting · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n số. In dãy tăng bằng quicksort phân hoạch ba vùng.


[Đề tham khảo số 9](https://www.techiedelight.com/quicksort-using-dutch-national-flag-algorithm)

## B. Ý tưởng

Gom các khóa bằng pivot vào giữa để loại cả vùng bằng nhau khỏi các lượt sau.

**Độ phức tạp** O(n log n) trung bình, O(n²) xấu nhất, O(log n) ngăn xếp.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
7
5 1 5 2 5 1 3
```

**Output**

```text
1 1 2 3 5 5 5
```
