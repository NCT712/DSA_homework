# Job deadline profit schedule

**Chủ đề** Greedy · **Mức độ** Trung bình

## A. Đề bài

Nhập n rồi từng mã công việc, hạn nguyên dương, lợi nhuận. Mỗi việc cần một đơn vị thời gian. In tổng lợi nhuận tối đa và thứ tự việc.


[Đề tham khảo số 4](https://www.techiedelight.com/job-sequencing-problem-deadlines)

## B. Ý tưởng

Xét lợi nhuận giảm dần. DSU tìm ô trống muộn nhất còn nằm trong hạn để giữ các ô sớm.

**Độ phức tạp** O(n log n) thời gian, O(n) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
4
A 2 100
B 1 19
C 2 27
D 1 25
```

**Output**

```text
127
C A
```
