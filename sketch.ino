# include <DHT.h> 
# include <LiquidCrystal_I2C.h> 
# define DHT11_PIN 23 // pin ESP32 GPIO23 terhubung ke sensor DHT11

LiquidCrystal_I2C lcd(0x27, 20, 4);   // Alamat I2C 0x27 (dari DIYables LCD), 16 kolom dan 2 baris 
DHT dht11(DHT11_PIN, DHT11);

void setup () { 
  dht11.begin(); // inisialisasi sensor DHT11
   lcd.init();          // inisialisasi lcd
   lcd.backlight();     // buka lampu latar
 }

void  loop() { 
float humi = dht11.readHumidity();     // baca kelembaban 
float tempC = dht11.readTemperature(); // baca suhu  
  

  lcd.clear (); 
// cek apakah pembacaan berhasil atau tidak 
if ( isnan(tempC) || isnan(humi)) { 
  lcd.setCursor(0, 0); 
  lcd.print( "Gagal" ); 
  } else { 
    lcd.setCursor(0,0) ; //   tampilkan posisi 
    lcd.print( "Suhu: " ); 
    lcd.print( tempC ); //      tampilkan suhu     
    lcd.print( "C" );  
    lcd.setCursor(0, 1);   // tampilkan posisi
     lcd.print( "Kelembapan: " ) ; 
    lcd.print(humi);       // tampilkan kelembapan     
    lcd.print( "%" ) ; 
  }
  lcd.setCursor(0,3);
  lcd.print("     Abmas By AP LAB");
  
// tunggu penundaan 2 detik antar pembacaan 
delay(2000); }  


