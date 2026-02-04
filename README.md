#  Libft 

*This project has been created as part of the 42 curriculum by basakall.*

---

## Açıklama

**Libft** projesi, kişisel bir statik kütüphane oluşturmak için standart C kütüphanesinin temel işlevlerini yeniden kodlamayı içerir. Bu proje, 42 müfredatında temel bir basamak görevi görür ve aşağıdakilere odaklanır:
* **Derin Bellek Yönetimi:** Manuel bellek tahsisi ve işaretçi manipülasyonunu gerçekleştiren işlevleri uygulamak.
* **Dize İşleme:** C'nin karakter dizilerini işleme şeklini öğrenmek.
* **Yeniden Kullanılabilirlik:** Neredeyse tüm gelecekteki 42 projeleri için temel oluşturacak sağlam bir araç seti oluşturmak.

Translated with DeepL.com (free version)
---

### Derleme ve Yönetim

Aşağıdaki komutları kullanarak kütüphaneyi derleyebilir ve yönetebilirsiniz:

| Komut | Açıklama |
| --- | --- |
| `make` | Kaynak dosyaları derler ve `libft.a` dosyasını oluşturur. |
| `make clean` | Tüm obje (`.o`) dosyalarını siler. |
| `make fclean` | Obje dosyalarını ve `libft.a` kütüphanesini tamamen siler. |
| `make re` | Tam temizlik yapar ve kütüphaneyi baştan derler. |
| `#include libft.h` | Projelerde libft kütüphanesini kullanmak için eklenir. 

---

##  AI Kullanımı

Bu projede yapay zeka araçları aşağıdaki şekilde kullanılmıştır:

* **Algoritma Analizi:** `ft_split` fonksiyonunda karşılaşılan karmaşık "malloc" hatalarının ve bellek sızıntılarının (memory leak) tespiti için mantıksal destek alınmıştır.
* **Dokümantasyon:** Projenin `en.subject.pdf` belgesindeki **Chapter V** (Readme Requirements) kurallarına tam uyum sağlaması için yapılandırma desteği alınmıştır.
* **Hata Ayıklama:** Özellikle `ft_memmove` ve `ft_strlcat` gibi çakışan bellek alanlarıyla (overlapping memory) ilgili fonksiyonların `man` sayfalarındaki teknik detayların Türkçeye doğru çevrilmesi ve yorumlanmasında kullanılmıştır.
* **Görselleştirme:** Bağlı liste (linked list) düğümlerinin işaretçi bağlantılarını (next pointers) daha iyi anlamak için görsel şemalar üzerinden fikir alışverişi yapılmıştır.
* **Açıklama:**  Karmaşık C kavramları için açıklamalar sağlamak. Birim testleri oluşturmak ve uç durumlar hakkında bilgi vermek. 

Kütüphane kodunu doğrudan oluşturmak için yapay zeka kullanılmadı; tüm fonksiyonlar kişisel olarak uygulandı ancak yapay zeka yardımıyla test edildi.

---

##  Fonksiyon Envanteri ve Teknik Detaylar

### 1. Standart Libc Fonksiyonları

* `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`: Karakter türü kontrolleri.
* `ft_strlen`: String uzunluğu hesaplama.
* `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`: Doğrudan bellek manipülasyonu.
* `ft_strlcpy`, `ft_strlcat`: Boyut kısıtlı güvenli string işlemleri.
* `ft_toupper`, `ft_tolower`: Büyük/küçük harf dönüşümü.
* `ft_strchr`, `ft_strrchr`: Karakter arama.
* `ft_strncmp`: String karşılaştırma.
* `ft_memchr`, `ft_memcmp`: Bellek içi arama ve kıyaslama.
* `ft_strnstr`: String içinde alt string arama.
* `ft_atoi`: String'den integer'a dönüşüm.
* `ft_calloc`, `ft_strdup`: Dinamik bellek ayırma.

### 2. Ek Fonksiyonlar

* `ft_substr`, `ft_strjoin`, `ft_strtrim`: String parçalama ve birleştirme.
* `ft_split`: Ayırıcıya göre string dizisi oluşturma.
* `ft_itoa`: Integer'dan string'e dönüşüm.
* `ft_strmapi`, `ft_striteri`: String karakterlerine fonksiyon uygulama.
* `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`: Dosya tanımlayıcısına (FD) çıkış verme.

### 3. Bağlı Liste (Linked List) Fonksiyonları

* `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`: Bağlı liste yönetimi ve düğüm manipülasyonu.

---

## Kaynaklar

* [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/)
* [Linux Man Pages](https://man7.org/)
* [ASCII Reference](https://www.asciitable.com/)
* [size_t and SIZE_MAX](https://en.cppreference.com/w/c/types/size_t)
* [File Descriptors (FD)](https://en.wikipedia.org/wiki/File_descriptor)
* [Makefile Documentation](https://www.gnu.org/software/make/manual/)
* [Markdown Cheat Sheet](https://www.markdownguide.org/cheat-sheet/)

---