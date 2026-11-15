# Exponential search sorted array

**Chủ đề** Divide & Conquer · **Mức độ** Trung bình

## A. Đề bài

Nhập n, dãy tăng và khóa. In vị trí đầu tiên hoặc -1.


[Đề tham khảo số 20](https://www.techiedelight.com/exponential-search)

## B. Ý tưởng

Nhân đôi cận tới khi vượt khóa hoặc hết dãy rồi tìm nhị phân trong khoảng còn lại.

**Độ phức tạp** O(log(i+1)) tìm kiếm nếu khóa ở vị trí i, O(log n) xấu nhất.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
8
0 2 3 5 5 7 9 13
5
```

**Output**

```text
3
```
