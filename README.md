# TRAFFIC LIGHT 4 ARAH

Proyek ini merupakan simulasi traffic light empat sisi menggunakan Arduino Uno pada platform Tinkercad. Sistem dirancang untuk bekerja secara otomatis dan berulang dengan urutan lampu hijau menyala searah jarum jam, yaitu Utara, Timur, Selatan, dan Barat.

Setiap sisi persimpangan terdiri atas tiga LED, yaitu lampu merah, kuning, dan hijau, sehingga total komponen LED yang digunakan adalah 12 buah. Masing-masing LED dihubungkan ke pin digital Arduino melalui resistor, sedangkan katoda LED dihubungkan ke jalur ground (GND) pada breadboard.

Program dibuat menggunakan bahasa pemrograman Arduino berbasis C++ dengan pendekatan modular. Fungsi `semuaMerah()` digunakan untuk memastikan seluruh sisi berada pada kondisi aman, yaitu lampu merah menyala. Sementara itu, fungsi `aktifkanSimpang()` digunakan untuk mengatur satu sisi persimpangan agar menyala hijau selama 5 detik, kemudian lampu kuning berkedip 3 kali, dilanjutkan menyala selama 2 detik, dan akhirnya kembali ke kondisi merah.

Simulasi ini bertujuan untuk memahami konsep dasar pengendalian LED menggunakan Arduino, penggunaan fungsi dalam pemrograman, serta penerapan logika sistem lampu lalu lintas sederhana pada persimpangan empat sisi.

## Rangkaian Traffic Light
<img width="1528" height="731" alt="Image" src="https://github.com/user-attachments/assets/a7c25b7f-8dc0-4eb6-b947-7fff1c10bcb0" />

## Komponen yang Digunakan
- 1 Arduino Uno
- 1 Breadboard
- 12 LED
- 12 Resistor
- Kabel jumper secukupnya

## Pembagian Pin
- Utara: merah = 13, kuning = 12, hijau = 11
- Timur: merah = 10, kuning = 9, hijau = 8
- Selatan: merah = 7, kuning = 6, hijau = 5
- Barat: merah = 4, kuning = 3, hijau = 2

## Penjelasan Kode
Program diawali dengan deklarasi variabel untuk menentukan pin yang digunakan oleh setiap LED pada masing-masing arah. Setelah itu, pada fungsi `setup()`, seluruh pin diatur sebagai output menggunakan `pinMode()` agar Arduino dapat mengontrol LED.

Fungsi `loop()` digunakan untuk menjalankan urutan lampu secara terus-menerus, yaitu Utara, Timur, Selatan, lalu Barat. Setiap arah diaktifkan menggunakan fungsi `aktifkanSimpang()`.

Fungsi `semuaMerah()` berfungsi untuk mengatur semua sisi agar berada dalam kondisi merah, sehingga tidak ada lebih dari satu sisi yang menyala hijau secara bersamaan.

Fungsi `aktifkanSimpang()` merupakan inti program. Fungsi ini akan menyalakan lampu hijau selama 5 detik, kemudian mematikan lampu hijau dan menyalakan lampu kuning berkedip sebanyak 3 kali. Setelah itu, lampu kuning dinyalakan selama 2 detik sebelum akhirnya lampu merah menyala kembali.

## Cara Kerja
- Program dimulai dengan mendeklarasikan pin untuk setiap lampu merah, kuning, dan hijau pada arah Utara, Timur, Selatan, dan Barat.
- Pada fungsi `setup()`, semua pin diatur sebagai output agar dapat digunakan untuk menyalakan LED.
- Setelah itu, fungsi `semuaMerah()` dijalankan untuk memastikan kondisi awal semua arah adalah merah.
- Fungsi `loop()` akan menjalankan sistem secara berulang tanpa berhenti.
- Urutan arah yang diaktifkan adalah Utara, Timur, Selatan, lalu Barat.
- Saat satu arah diaktifkan, fungsi `semuaMerah()` dipanggil terlebih dahulu agar semua sisi berada dalam kondisi merah.
- Lampu merah pada arah yang aktif dimatikan, kemudian lampu hijau dinyalakan selama 5 detik.
- Setelah lampu hijau mati, lampu kuning pada arah tersebut akan berkedip sebanyak 3 kali.
- Setelah selesai berkedip, lampu kuning akan menyala selama 2 detik.
- Setelah itu, lampu kuning dimatikan dan lampu merah dinyalakan kembali.
- Proses yang sama akan diulangi pada arah berikutnya secara terus-menerus.

## Tautan Tinkercad
https://www.tinkercad.com/things/8DBuFYeAFWj-traffic-light-adeyunita

## Identitas
- Nama: Adeyunita Rachmadhani
- NIM: HI1D023057
