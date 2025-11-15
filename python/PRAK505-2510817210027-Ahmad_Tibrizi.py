def Biodata(tahunLahir, nama, asal):
    tahun_sekarang = 2025
    print(f"Perkenalkan Nama Saya : {nama}")
    print(f"Umur Saya : {tahun_sekarang - tahunLahir}")
    print(f"Saya Adalah Angkatan : {tahun_sekarang}")
    print(f"Asal Saya dari : {asal}")

tahunLahir = int(input())
A = input()
B = input()

Biodata(tahunLahir, A, B)