# Is interleaved string

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập ba từ a b c. In 1 nếu c là một phép đan xen a và b giữ thứ tự, ngược lại in 0.


[Đề tham khảo số 44](https://www.techiedelight.com/check-string-interleaving-two-given-strings)

## B. Ý tưởng

DP lưu khả năng tạo tiền tố c từ i ký tự a và j ký tự b. Nén DP còn một hàng.

**Độ phức tạp** O(nm) thời gian, O(m) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
aab axy aaxaby
```

**Output**

```text
1
```
