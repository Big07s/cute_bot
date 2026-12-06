
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

#define OLED_SDA 1
#define OLED_SCL 0

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  -1
);

void open_eyes(){

    display.clearDisplay();
  
    display.fillRoundRect(5, 7, 50, 53, 12, SSD1306_WHITE);
    display.fillRoundRect(71, 7, 50, 53, 12, SSD1306_WHITE);
  
    display.display();


}


void blink(bool closed = false) {
  display.clearDisplay();
    
    display.drawLine(7, 32, 55, 32, SSD1306_WHITE);
    display.drawLine(71, 32, 121, 32, SSD1306_WHITE);

  display.display();
  delay(300);
  open_eyes();


}



void side_eye(){


    display.clearDisplay();
  
    display.fillRoundRect(2, 7, 45, 53, 12, SSD1306_WHITE);
    display.fillRoundRect(68, 7, 45, 53, 12, SSD1306_WHITE);
  
    display.display();
    delay(450);
    display.clearDisplay();
  
    display.fillRoundRect(8, 7, 55, 53, 12, SSD1306_WHITE);
    display.fillRoundRect(74, 7, 55, 53, 12, SSD1306_WHITE);
  
    display.display();
    delay(450);
    open_eyes();

}


void setup() {
  Wire.begin(OLED_SDA, OLED_SCL);

  if (!display.begin(
    SSD1306_SWITCHCAPVCC,
    0x3C
  )) {
    while (true);
  }

  display.clearDisplay();
  display.display();
  Serial.begin(115200);
}

void loop() {
 
  open_eyes();

  
  delay(random(2000, 5000));
  blink();

  short tim  = random(0,10);
 Serial.println(tim);
  if(tim == 5 )
    side_eye();


  delay(150);
}
