# Maximum compatible activities

**Chủ đề** Greedy · **Mức độ** Trung bình

## A. Đề bài

Nhập n rồi các khoảng bắt đầu kết thúc hợp lệ. In chỉ số 0-based của một tập hoạt động không trùng có kích thước lớn nhất. Cho phép hoạt động sau bắt đầu đúng khi hoạt động trước kết thúc.


[Đề tham khảo số 1](https://www.techiedelight.com/activity-selection-problem)

## B. Ý tưởng

Sắp theo kết thúc tăng dần rồi lấy khoảng hợp lệ sớm nhất. Lựa chọn này để lại thời gian tối đa cho các khoảng còn lại.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
5
1 4
3 5
0 6
5 7
8 9
```

**Output**

```text
0 3 4
```
