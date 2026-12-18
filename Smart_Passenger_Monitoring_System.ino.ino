#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// BUTTONS
const byte ENTER_BUTTON = A0;
const byte EXIT_BUTTON  = 7;
const byte RESET_BUTTON = 6;

// OUTPUTS
const byte BUZZER = 8;
const byte GREEN  = 9;
const byte YELLOW = 10;
const byte RED    = 13;

// BUS CAPACITY
const int CAPACITY = 40;

int students = 0;

bool lastEnter = HIGH;
bool lastExit  = HIGH;
bool lastReset = HIGH;

unsigned long fullStart = 0;
bool fullAlarm = false;

unsigned long blinkTimer = 0;
bool redBlink = false;


// ---------------- SETUP ----------------

void setup()
{
  pinMode(ENTER_BUTTON, INPUT_PULLUP);
  pinMode(EXIT_BUTTON, INPUT_PULLUP);
  pinMode(RESET_BUTTON, INPUT_PULLUP);

  pinMode(BUZZER, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(RED, OUTPUT);

  digitalWrite(BUZZER, LOW);

  lcd.init();
  lcd.backlight();

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("SMART BUS");
  lcd.setCursor(0, 1);
  lcd.print("COUNTER READY");

  delay(2000);

  updateDisplay();
}


// ---------------- MAIN LOOP ----------------

void loop()
{
  bool enterNow = digitalRead(ENTER_BUTTON);
  bool exitNow  = digitalRead(EXIT_BUTTON);
  bool resetNow = digitalRead(RESET_BUTTON);


  // ========== ENTER ==========

  if (enterNow == LOW && lastEnter == HIGH)
  {
    delay(30);

    if (digitalRead(ENTER_BUTTON) == LOW)
    {
      if (students < CAPACITY)
      {
        students++;

        // Short beep
        digitalWrite(BUZZER, HIGH);
        delay(150);
        digitalWrite(BUZZER, LOW);

        updateDisplay();

        // FULL
        if (students == CAPACITY)
        {
          fullAlarm = true;
          fullStart = millis();

          lcd.clear();
          lcd.setCursor(0, 0);
          lcd.print("   BUS FULL!");
          lcd.setCursor(0, 1);
          lcd.print("Seats Left: 0");

          digitalWrite(BUZZER, HIGH);
        }
      }
    }

    // Wait for release
    while (digitalRead(ENTER_BUTTON) == LOW)
    {
      delay(5);
    }
  }


  // ========== EXIT ==========

  if (exitNow == LOW && lastExit == HIGH)
  {
    delay(30);

    if (digitalRead(EXIT_BUTTON) == LOW)
    {
      if (students > 0)
      {
        students--;

        // Short beep
        digitalWrite(BUZZER, HIGH);
        delay(120);
        digitalWrite(BUZZER, LOW);

        // Stop full alarm
        fullAlarm = false;
        digitalWrite(BUZZER, LOW);

        updateDisplay();
      }
    }

    while (digitalRead(EXIT_BUTTON) == LOW)
    {
      delay(5);
    }
  }


  // ========== RESET ==========

  if (resetNow == LOW && lastReset == HIGH)
  {
    delay(30);

    if (digitalRead(RESET_BUTTON) == LOW)
    {
      students = 0;

      fullAlarm = false;
      digitalWrite(BUZZER, LOW);

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("SYSTEM RESET");
      lcd.setCursor(0, 1);
      lcd.print("Students: 0");

      digitalWrite(GREEN, HIGH);
      digitalWrite(YELLOW, LOW);
      digitalWrite(RED, LOW);

      delay(1000);

      updateDisplay();
    }

    while (digitalRead(RESET_BUTTON) == LOW)
    {
      delay(5);
    }
  }


  lastEnter = enterNow;
  lastExit  = exitNow;
  lastReset = resetNow;


  // ========== 6 SECOND FULL ALARM ==========

  if (fullAlarm)
  {
    if (millis() - fullStart >= 6000)
    {
      digitalWrite(BUZZER, LOW);
      fullAlarm = false;

      updateDisplay();
    }
  }


  // ========== RED LED BLINK ==========

  if (students == CAPACITY)
  {
    if (millis() - blinkTimer >= 300)
    {
      blinkTimer = millis();

      redBlink = !redBlink;

      digitalWrite(RED, redBlink);
    }
  }
}


// ========================================
// LCD + LED UPDATE
// ========================================

void updateDisplay()
{
  int remaining = CAPACITY - students;

  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Students: ");
  lcd.print(students);

  lcd.setCursor(0, 1);
  lcd.print("Remaining: ");
  lcd.print(remaining);


  // Turn OFF all LEDs
  digitalWrite(GREEN, LOW);
  digitalWrite(YELLOW, LOW);
  digitalWrite(RED, LOW);


  // OCCUPANCY LEVEL

  if (students < 20)
  {
    // 0 - 19
    digitalWrite(GREEN, HIGH);
  }
  else if (students < 32)
  {
    // 20 - 31
    digitalWrite(YELLOW, HIGH);
  }
  else
  {
    // 32 - 40
    digitalWrite(RED, HIGH);
  }
}