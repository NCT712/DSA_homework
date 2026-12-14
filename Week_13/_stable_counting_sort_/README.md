# Stable counting sort

**Chủ đề** Sorting · **Mức độ** Trung bình

## A. Đề bài

Nhập n và n khóa trong miền có độ rộng tối đa 1000000. In dãy tăng bằng counting sort ổn định.


[Đề tham khảo số 12](https://www.techiedelight.com/counting-sort-algorithm-implementation)

## B. Ý tưởng

Dùng tổng tích lũy tần suất làm biên nhóm, rồi đặt phần tử từ phải sang trái.

**Độ phức tạp** O(n+R) thời gian và bộ nhớ với R là độ rộng miền.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6
4 -1 3 -1 0 2
```

**Output**

```text
-1 -1 0 2 3 4
```
