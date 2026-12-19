# Isomorphic byte strings

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập hai từ. In 1 nếu tồn tại ánh xạ một-một giữa ký tự chồng khớp hai từ.


[Đề tham khảo số 10](https://www.techiedelight.com/isomorphic-strings)

## B. Ý tưởng

Duy trì ánh xạ xuôi ngược, trong đó mỗi ký tự phải luôn khớp đối tác cũ.

**Độ phức tạp** O(n) thời gian, O(256) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
paper title
```

**Output**

```text
1
```
