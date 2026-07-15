<img width="403" height="631" alt="Ekran görüntüsü 2026-07-15 171421" src="https://github.com/user-attachments/assets/7ff30383-0dbf-4024-a468-162cc2b6c778" />
# Qt & C++ Temel Hesap Makinesi

Qt Framework ve C++ kullanılarak geliştirilmiş, modern ve kullanıcı dostu arayüze sahip temel bir hesap makinesi uygulaması. Bu proje, hem fare ile görsel butonlar üzerinden hem de klavyeden aktif bir şekilde kullanılmak üzere tasarlanmıştır.

---

## ✨ Özellikler

*   **Akıllı İşlem Geçmişi:** Ardı ardına gelen işlemleri (örneğin `12 + 5 - 3`) eşittir tuşuna basmaya gerek kalmadan arka planda dinamik olarak hesaplar.
*   **Tam Klavye Desteği:** 
    *   Sayılar (`0-9`) ve temel işlemler (`+`, `-`, `*`, `/`) klavyeden doğrudan yazılabilir.
    *   Numpad (küçük klavye) üzerindeki tüm tuşlar ve küçük Enter tuşu aktif olarak desteklenir.
    *   Hızlı temizleme için `Esc` ve tek tek silme için `Backspace` / `Delete` tuşları entegredir.
*   **Gelişmiş Negatif Sayı ve Virgül Yönetimi:**
    *   Virgüllü sayılarda mükemmel hata engelleme (Örn: `12,,5` veya `12+,5` gibi hatalı yazımları otomatik engeller).
    *   İşlem ortasında negatif sayı girişini hatasız algılar (Örn: `-5,5 - -2,5` gibi zorlu senaryoları paranteze gerek kalmadan çözer).
