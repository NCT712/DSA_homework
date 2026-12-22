# Validate ipv4 address

**Chủ đề** String · **Mức độ** Trung bình

## A. Đề bài

Nhập địa chỉ IPv4 dạng chuỗi. In 1 nếu có đúng bốn octet từ 0 đến 255 viết chuẩn, ngược lại in 0.


[Đề tham khảo số 23](https://www.techiedelight.com/validate-ip-address)

## B. Ý tưởng

Quét từng trường, kiểm tra số chữ số, giá trị và số 0 đầu trường.

**Độ phức tạp** O(n) thời gian, O(1) phụ trợ.

## C. Chạy thử

```sh
g++ -std=c++17 -O2 main.cpp -o main
```

**Input**

```text
192.168.0.1
```

**Output**

```text
1
```
