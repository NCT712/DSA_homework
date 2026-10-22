# Gap merge two arrays

**Chủ đề** Array · **Mức độ** Trung bình

## A. Đề bài

Nhập n m rồi hai dãy tăng. Trộn tại chỗ và in lại hai phần có độ dài n, m.


[Đề tham khảo số 10](https://www.techiedelight.com/inplace-merge-two-sorted-arrays)

## B. Ý tưởng

Xem hai dãy là một dãy ảo. So sánh các phần tử cách nhau một gap giảm dần.

**Độ phức tạp** O((n+m) log(n+m)) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
3 4
2 4 8
1 3 7 9
```

**Output**

```text
1 2 3
4 7 8 9
```
