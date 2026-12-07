# Penggunaan AI
## Dokumentasi Bantuan AI pada Proyek Sistem Pencatatan Kalibrasi Alat Ukur

### 1. Tujuan Penggunaan AI
AI digunakan sebagai alat bantu dalam memahami struktur program dan menyusun dokumentasi proyek. AI tidak menggantikan proses pemeriksaan kode, pengujian program, maupun tanggung jawab penulis terhadap isi tugas.

### 2. Alat AI
- **ChatGPT** — digunakan untuk membantu menganalisis kode C yang diberikan dan menyusun draf dokumentasi Markdown berdasarkan fitur yang benar-benar terdapat pada kode.

### 3. Bentuk Bantuan
Bantuan AI dalam penyusunan dokumentasi meliputi:
1. Mengidentifikasi fitur program dan fungsi-fungsi yang digunakan.
2. Menjelaskan penggunaan `struct`, array, fungsi, percabangan, dan perulangan.
3. Mengidentifikasi penerapan Bubble Sort dan Linear Search.
4. Menyusun kerangka usulan masalah, rancangan sistem, pengujian, laporan, dan catatan proses.
5. Menyusun skenario pengujian berdasarkan perilaku yang dapat ditelusuri dari kode.
6. Menunjukkan keterbatasan program, seperti data yang belum tersimpan permanen.

### 4. Contoh Prompt
Contoh prompt yang digunakan dalam proses penyusunan dokumentasi:

> Saya memiliki program bahasa C untuk sistem pencatatan kalibrasi alat ukur. Program menggunakan struct, array, fungsi tambah dan tampil data, Bubble Sort untuk pengurutan nama, serta Linear Search untuk pencarian kode alat. Bantu analisis program dan susun dokumentasi proyek dalam format Markdown sesuai fitur yang ada. Jangan menambahkan fitur yang belum diimplementasikan.

### 5. Verifikasi Hasil AI
Hasil bantuan AI perlu diperiksa kembali dengan membandingkannya terhadap kode sumber. Hal-hal yang harus diverifikasi:
- Nama fungsi dan atribut sesuai dengan kode.
- Kapasitas array benar, yaitu 50 data.
- Metode sorting benar-benar Bubble Sort.
- Metode searching benar-benar Linear Search.
- Dokumentasi tidak menyatakan bahwa program memiliki penyimpanan permanen atau fitur yang belum tersedia.
- Hasil pengujian aktual hanya ditulis setelah program dijalankan.

### 6. Batasan Penggunaan AI
AI dapat menghasilkan penjelasan yang kurang tepat atau mengasumsikan proses yang belum dilakukan. Oleh karena itu, keputusan akhir, pemeriksaan kode, pelaksanaan pengujian, dan penyuntingan dokumentasi tetap menjadi tanggung jawab penulis.

### 7. Pernyataan
AI digunakan sebagai alat bantu untuk analisis dan penyusunan dokumentasi. Isi akhir perlu ditinjau dan disesuaikan oleh penulis agar sesuai dengan implementasi program serta proses pengerjaan yang benar-benar dilakukan.
