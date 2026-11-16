# Interpolation search

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n, dãy không giảm với khóa trong miền int32, rồi khóa cần tìm. In vị trí bất kỳ hoặc -1.


[Đề tham khảo số 21](https://www.techiedelight.com/interpolation-search)

## B. Ý tưởng

Ước lượng vị trí theo tỉ lệ giữa giá trị khóa và hai đầu. Kiểm tra riêng đoạn có hai đầu bằng nhau.

**Độ phức tạp** O(log log n) kỳ vọng khi gần đều, O(n) xấu nhất.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
10 20 30 40 50 60
40
```

**Output**

```text
3
```
