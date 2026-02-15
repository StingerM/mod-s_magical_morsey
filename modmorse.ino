// display stuff
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET     -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

// buzzer stuff
#define BUZZER_PIN 12
void dot(){
  digitalWrite(BUZZER_PIN, HIGH);
  delay(100);
  digitalWrite(BUZZER_PIN, LOW);
  delay(100);
  }
void dash(){
  digitalWrite(BUZZER_PIN, HIGH);
  delay(300);
  digitalWrite(BUZZER_PIN, LOW);
  delay(100);
}

// morse code stuff
void A_(){
  dot();
  dash();}
void B_(){
  dash();
  dot();
  dot();
  dot();}
void C_(){
  dash();
  dot();
  dash();
  dot();}
void D_(){
  dash();
  dot();
  dot();}
void E_(){
  dot();}
void F_(){
  dot();
  dot();
  dash();
  dot();}
void G_(){
  dash();
  dash();
  dot();}
void H_(){
  dot();
  dot();
  dot();
  dot();}
void I_(){
  dot();
  dot();}
void J_(){
  dot();
  dash();
  dash();
  dash();}
void K_(){
  dash();
  dot();
  dash();}
void L_(){
  dot();
  dash();
  dot();
  dot();}
void M_(){
  dash();
  dash();}
void N_(){
  dash();
  dot();}
void O_(){
  dash();
  dash();
  dash();}
void P_(){
  dot();
  dash();
  dash();
  dot();}
void Q_(){
  dash();
  dash();
  dot();
  dot();}
void R_(){
  dot();
  dash();
  dot();}
void S_(){
  dot();
  dot();
  dot();}
void T_(){
  dash();}
void U_(){
  dot();
  dot();
  dash();}
void V_(){
  dot();
  dot();
  dot();
  dash();}
void W_(){
  dot();
  dash();
  dash();}
void X_(){
  dash();
  dot();
  dot();
  dash();}
void Y_(){
  dash();
  dot();
  dash();
  dash();}
void Z_(){
  dash();
  dash();
  dot();
  dot();}


void setup() {
  // more buzzer stuff
  pinMode(BUZZER_PIN, OUTPUT);
  
  //display stuff
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(2);
  display.setCursor(8, 8);
  display.println(" Modupe's   Magical Morse Game");
  display.display();
  delay(100); 
}

void loop() {
  A_();
  delay(2000);
  delay(2000);
}
