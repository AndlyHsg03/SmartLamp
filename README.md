# 💡 Smart Lamp & Web Server using ESP32 (Wokwi Simulation)

Proyek IoT *Smart Lamp* berbasis **ESP32** yang dilengkapi dengan fitur *Smart Web Server*. Proyek ini dirancang untuk mensimulasikan kontrol lampu secara lokal menggunakan koneksi Wi-Fi virtual via simulator Wokwi di VS Code.

---

## 🛠️ Fitur Proyek
- **Koneksi Wi-Fi Otomatis:** Menghubungkan ESP32 ke jaringan Wi-Fi (`Wokwi-GUEST`) secara virtual.
- **Embedded Web Server:** Menjalankan HTTP Web Server langsung di dalam chip ESP32.
- **Logika Kontrol Aktuator:** Mengontrol kondisi pin output (LED Kuning/Resistor) berdasarkan logika program.
- **Real-time Serial Monitoring:** Menampilkan status alokasi IP Private (`10.13.37.2`) dan log *request* HTTP secara interaktif di terminal.

---

## 🔌 Rangkaian Sirkuit (Diagram)
Komponen yang digunakan dalam simulasi sirkuit virtual (`diagram.json`):
1. **ESP32 DevKit v1** (30-Pin Varian)
2. **LED** (Warna Kuning sebagai indikator lampu pintar)
3. **Resistor** (Sebagai penahan arus virtual)

### Skema Pinout:
- **Kaki Katoda LED (C)** ➡️ Melalui Resistor ➡️ **GND.1** ESP32
- **Kaki Anoda LED (A)** ➡️ **Pin D23** ESP32

---

## 📁 Struktur Dokumen Proyek
```text
SmartLamp/
├── .pio/               # Folder kompilasi otomatis PlatformIO
├── include/            # File header (.h) jika diperlukan
├── src/
│   └── main.cpp        # Logika utama program (Koneksi Wi-Fi & Web Server)
├── diagram.json        # Konfigurasi tata letak sirkuit virtual Wokwi
├── platformio.ini      # Konfigurasi environment board & framework
└── wokwi.toml          # Jalur pelacakan biner untuk ekstensi simulator
