a = int(input("Masukkan angka pertama: "))
b = int(input("Masukkan angka kedua: "))
c = int(input("Masukkan angka ketiga: "))


if a > b:
    a, b = b, a
if b > c:
    b, c = c, b
if a > b:
    a, b = b, a


print("\nUrutan dari yang terkecil ke terbesar:", a, b, c)
