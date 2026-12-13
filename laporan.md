# Laporan Perbandingan Algoritma Pengurutan: Bubble Sort, Selection Sort, Insertion Sort

- **Mata Kuliah:** Algoritma dan Struktur Data
- **Kelompok:** 5
- **Anggota Kelompok:** 
1. Shafina Dwi Aniska (1251170032)
2. Shafiyyah Az Zahra (1251170101)
3. Safira Shafa Kamalia (1251170104)
4. Rhea Ayudya Shaverina (1251170110)
5. Salsabiila Khulaida (1251170117)
6. Nadisa Kusuma Chair (1251170162)

---

## 1. Pendahuluan

Laporan ini dibuat untuk membandingkan tiga algoritma sorting dalam bahasa C, yaitu **Bubble Sort**, **Selection Sort**, dan **Insertion Sort**. Pengujian dilakukan dengan mengukur data acak sebanyak 1.000, 2.000, dan 5.000 elemen yang bertujuan untuk melihat perbedaan waktu eksekusi dan penggunaan memori tiap algoritma.

---

## 2. Hasil Pengujian

### 2.1 Waktu Eksekusi (detik)

| Jumlah Data | Bubble Sort | Selection Sort | Insertion Sort |
| --- | --- | --- | --- |
| 1.000 | 0,001627 | 0,000861 | 0,000528 |
| 2.000 | 0,005763 | 0,003329 | 0,002069 |
| 5.000 | 0,034010 | 0,020310 | 0,012474 |

### 2.2 Penggunaan Memori (byte)

| Jumlah Data | Bubble Sort | Selection Sort | Insertion Sort |
| --- | --- | --- | --- |
| 1.000 | 4.032 | 4.036 | 4.032 |
| 2.000 | 8.032 | 8.036 | 8.032 |
| 5.000 | 20.032 | 20.036 | 20.032 |

---

## 3. Analisis

- **Insertion Sort** paling cepat di semua ukuran data (0,000528 detik di 1.000 data, 0,002069 detik di 2.000 data, dan 0,012474 detik di 5.000 data) karena perulangannya langsung berhenti jika angka sudah ketemu posisi yang pas, jadi tidak perlu mengecek sampai ujung.
- **Selection Sort** ada di urutan kedua (0,000861 detik di 1.000 data, 0,003329 detik di 2.000 data, dan 0,020310 detik di 5.000 data). Walaupun tetap harus mencari angka terkecil di sisa array, proses tukar (*swap*) datanya jauh lebih sedikit dibanding Bubble Sort.
- **Bubble Sort** paling lambat (0,001627 detik di 1.000 data, 0,005763 detik di 2.000 data, dan 0,034010 detik di 5.000 data) karena terus-menerus menukar dua angka yang sebelahan tiap kali ukurannya salah.

### Penggunaan Memori
- Penggunaan memori ketiganya berada di kisaran 4.032 byte sampai 20.036 byte, menyesuaikan ukuran array `int` (4 byte per elemen) ditambah variabel bantu di masing-masing fungsi.
- Perbedaannya sangat tipis (Selection Sort hanya selisih 4 byte lebih besar karena ada satu variabel tambahan `min_pos`), karena ketiga algoritma ini sama-sama mengurutkan langsung di dalam array yang sama (*in-place*) tanpa membuat array cadangan baru.

---

## 4. Kesimpulan

1. Dari ketiga algoritma, waktu eksekusi **Insertion Sort** paling cepat, setelahnya yaitu **Selection Sort**, dan terakhir **Bubble Sort**.
2. Penggunaan memori ketiganya hampir sama dan naik seiring bertambahnya jumlah data, sehingga perbedaan yang paling terasa yaitu pada kecepatan waktu eksekusinya.

---

## 5. Rekomendasi Penggunaan

- **Bubble Sort:** Sangat disarankan kalau baru belajar dasar sorting karena alur kodenya paling mudah dipahami.
- **Selection Sort:** Disarankan kalau mau mengurangi proses tukar data, karena penukaran posisi cuma kejadian sekali tiap satu putaran.
- **Insertion Sort:** Disarankan dipakai untuk data yang jumlahnya tidak terlalu banyak atau sudah lumayan rapi, karena hasilnya paling cepat dibanding dua algoritma lainnya.
