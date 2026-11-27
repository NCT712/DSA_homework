# Top k frequent words

**Chủ đề** Heap · **Mức độ** Trung bình

## A. Đề bài

Nhập n k rồi n từ. In tối đa k từ theo tần suất giảm dần, hòa theo từ điển tăng.


[Đề tham khảo số 15](https://www.techiedelight.com/find-first-k-maximum-occurring-words-given-set-strings)

## B. Ý tưởng

Đếm từ và dùng heap cỡ k giữ các từ tốt nhất, với từ tệ nhất nằm ở gốc.

**Độ phức tạp** O(n+u log(k+1)) phép xử lý từ kỳ vọng, O(u+k) bộ nhớ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
6 2
cat dog cat owl dog cat
```

**Output**

```text
cat dog
```
