// ===== ส่วนที่ 1: กำหนดชื่อขา (Pin) =====

const int pinA = 16;
// segment a (ขีดบนสุด) ต่อกับ GPIO 16

const int pinB = 17;
// segment b (ขีดขวาบน) ต่อกับ GPIO 17

const int pinC = 18;
// segment c (ขีดขวาล่าง) ต่อกับ GPIO 18

const int pinD = 19;
// segment d (ขีดล่างสุด) ต่อกับ GPIO 19

const int pinE = 21;
// segment e (ขีดซ้ายล่าง) ต่อกับ GPIO 21

const int pinF = 22;
// segment f (ขีดซ้ายบน) ต่อกับ GPIO 22

const int pinG = 23;
// segment g (ขีดกลาง) ต่อกับ GPIO 23

const int pinDP = 25;
// จุดทศนิยม ต่อกับ GPIO 25 (โปรแกรมนี้ไม่ได้สั่งให้ติด)


// ===== ส่วนที่ 2: setup() ทำงานครั้งเดียวตอนเริ่ม =====

void setup() {
// เริ่มฟังก์ชัน setup

  Serial.begin(115200);
  // เริ่มสื่อสารกับคอมพิวเตอร์ผ่านสาย USB ความเร็ว 115200 บิต/วินาที
  // (Serial Monitor ต้องตั้งความเร็วให้ตรงกัน)

  Serial.setTimeout(50);     // ลดเวลารอ parseInt จาก 1000 ms เหลือ 50 ms
  // กำหนดเวลารอข้อมูลของคำสั่งอ่านค่า (เช่น parseInt) เหลือ 50 มิลลิวินาที
  // ถ้าไม่ตั้ง ค่าเริ่มต้นคือ 1000 ms (1 วินาที) ทำให้โปรแกรมหน่วงช้า

  pinMode(pinA, OUTPUT);
  // ตั้งขา A เป็น OUTPUT (ส่งไฟออกไปคุม LED)

  pinMode(pinB, OUTPUT);
  // ตั้งขา B เป็น OUTPUT

  pinMode(pinC, OUTPUT);
  // ตั้งขา C เป็น OUTPUT

  pinMode(pinD, OUTPUT);
  // ตั้งขา D เป็น OUTPUT

  pinMode(pinE, OUTPUT);
  // ตั้งขา E เป็น OUTPUT

  pinMode(pinF, OUTPUT);
  // ตั้งขา F เป็น OUTPUT

  pinMode(pinG, OUTPUT);
  // ตั้งขา G เป็น OUTPUT

  pinMode(pinDP, OUTPUT);
  // ตั้งขา DP เป็น OUTPUT

  Serial.println("Type a digit 0-9 and press Enter");
  // แสดงข้อความใน Serial Monitor บอกผู้ใช้ว่า "พิมพ์เลข 0-9 แล้วกด Enter"
}
// จบ setup


// ===== ส่วนที่ 3: loop() ทำงานวนซ้ำไม่รู้จบ =====

void loop() {
// เริ่มฟังก์ชัน loop

  if (Serial.available() > 0) {
  // ถามว่า "มีข้อมูลที่ผู้ใช้พิมพ์ส่งมารอให้อ่านไหม?"
  // available() คืนค่าจำนวนตัวอักษรที่รออยู่ ถ้ามากกว่า 0 = มีข้อมูล

    int n = Serial.parseInt();                // อ่านเลขทั้งก้อน เช่น พิมพ์ 2 ได้ 2
    // parseInt() อ่านตัวอักษรที่พิมพ์มาแล้วแปลงเป็น "จำนวนเต็ม" เก็บในตัวแปร n
    // เช่น พิมพ์ 2 ได้ n = 2, พิมพ์ 15 ได้ n = 15

    while (Serial.available() > 0) Serial.read();   // ทิ้งตัวขึ้นบรรทัดใหม่ที่ค้างอยู่
    // ลูป while: ตราบใดที่ยังมีข้อมูลค้าง ให้อ่านทิ้งทีละตัว
    // เพื่อล้างตัวอักษรขึ้นบรรทัดใหม่ (จากการกด Enter) ไม่ให้ไปปนกับการอ่านรอบหน้า

    Serial.print("Received: ");
    // พิมพ์คำว่า "Received: " (print = ไม่ขึ้นบรรทัดใหม่)

    Serial.println(n);
    // พิมพ์ค่า n ที่ได้รับ แล้วขึ้นบรรทัดใหม่ เช่น "Received: 2"

    // ---- เลือกว่าจะแสดงเลขอะไร ด้วย if ... else if ----

    if (n == 2) {                             // ตัวอย่างแสดงเฉพาะเลข 2
    // ถ้า n เท่ากับ 2 (== คือ "เท่ากับ" ส่วน = คือ "กำหนดค่า" อย่าสับสน)

      digitalWrite(pinA, HIGH);
      // a ติด

      digitalWrite(pinB, HIGH);
      // b ติด

      digitalWrite(pinC, LOW);
      // c ดับ

      digitalWrite(pinD, HIGH);
      // d ติด

      digitalWrite(pinE, HIGH);
      // e ติด

      digitalWrite(pinF, LOW);
      // f ดับ

      digitalWrite(pinG, HIGH);
      // g ติด -> รวมเป็นเลข 2 (a b d e g)
    }
    // จบเลข 2

    // เลขอื่น: ให้นักเรียนเขียน else if (n == 0) ... else if (n == 9)
    else  if (n == 0) {
    // ถ้าข้อก่อนหน้าไม่ตรง และ n เท่ากับ 0

      digitalWrite(pinA, HIGH);
      // a ติด

      digitalWrite(pinB, HIGH);
      // b ติด

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, HIGH);
      // d ติด

      digitalWrite(pinE, HIGH);
      // e ติด

      digitalWrite(pinF, HIGH);
      // f ติด

      digitalWrite(pinG, LOW);
      // g ดับ -> รวมเป็นเลข 0 (a b c d e f)
    }
    // จบเลข 0

    else  if (n == 1) {
    // ถ้า n เท่ากับ 1

      digitalWrite(pinA, LOW);
      // a ดับ

      digitalWrite(pinB, HIGH);
      // b ติด

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, LOW);
      // d ดับ

      digitalWrite(pinE, LOW);
      // e ดับ

      digitalWrite(pinF, LOW);
      // f ดับ

      digitalWrite(pinG, LOW);
      // g ดับ -> รวมเป็นเลข 1 (b c)
    }
    // จบเลข 1

    else  if (n == 3) {
    // ถ้า n เท่ากับ 3

      digitalWrite(pinA, HIGH);
      // a ติด

      digitalWrite(pinB, HIGH);
      // b ติด

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, HIGH);
      // d ติด

      digitalWrite(pinE, LOW);
      // e ดับ

      digitalWrite(pinF, LOW);
      // f ดับ

      digitalWrite(pinG, HIGH);
      // g ติด -> รวมเป็นเลข 3 (a b c d g)
    }
    // จบเลข 3

    else  if (n == 4) {
    // ถ้า n เท่ากับ 4

      digitalWrite(pinA, LOW);
      // a ดับ

      digitalWrite(pinB, HIGH);
      // b ติด

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, LOW);
      // d ดับ

      digitalWrite(pinE, LOW);
      // e ดับ

      digitalWrite(pinF, HIGH);
      // f ติด

      digitalWrite(pinG, HIGH);
      // g ติด -> รวมเป็นเลข 4 (b c f g)
    }
    // จบเลข 4

    else  if (n == 5) {
    // ถ้า n เท่ากับ 5

      digitalWrite(pinA, HIGH);
      // a ติด

      digitalWrite(pinB, LOW);
      // b ดับ

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, HIGH);
      // d ติด

      digitalWrite(pinE, LOW);
      // e ดับ

      digitalWrite(pinF, HIGH);
      // f ติด

      digitalWrite(pinG, HIGH);
      // g ติด -> รวมเป็นเลข 5 (a c d f g)
    }
    // จบเลข 5

    else  if (n == 6) {
    // ถ้า n เท่ากับ 6

      digitalWrite(pinA, HIGH);
      // a ติด

      digitalWrite(pinB, LOW);
      // b ดับ

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, HIGH);
      // d ติด

      digitalWrite(pinE, HIGH);
      // e ติด

      digitalWrite(pinF, HIGH);
      // f ติด

      digitalWrite(pinG, HIGH);
      // g ติด -> รวมเป็นเลข 6 (a c d e f g)
    }
    // จบเลข 6

    else  if (n == 7) {
    // ถ้า n เท่ากับ 7

      digitalWrite(pinA, HIGH);
      // a ติด

      digitalWrite(pinB, HIGH);
      // b ติด

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, LOW);
      // d ดับ

      digitalWrite(pinE, LOW);
      // e ดับ

      digitalWrite(pinF, LOW);
      // f ดับ

      digitalWrite(pinG, LOW);
      // g ดับ -> รวมเป็นเลข 7 (a b c)
    }
    // จบเลข 7

    else  if (n == 8) {
    // ถ้า n เท่ากับ 8

      digitalWrite(pinA, HIGH);
      // a ติด

      digitalWrite(pinB, HIGH);
      // b ติด

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, HIGH);
      // d ติด

      digitalWrite(pinE, HIGH);
      // e ติด

      digitalWrite(pinF, HIGH);
      // f ติด

      digitalWrite(pinG, HIGH);
      // g ติด -> ติดครบทุกขีด = เลข 8
    }
    // จบเลข 8

    else  if (n == 9) {
    // ถ้า n เท่ากับ 9

      digitalWrite(pinA, HIGH);
      // a ติด

      digitalWrite(pinB, HIGH);
      // b ติด

      digitalWrite(pinC, HIGH);
      // c ติด

      digitalWrite(pinD, HIGH);
      // d ติด

      digitalWrite(pinE, LOW);
      // e ดับ

      digitalWrite(pinF, HIGH);
      // f ติด

      digitalWrite(pinG, HIGH);
      // g ติด -> รวมเป็นเลข 9 (a b c d f g)
    }
    // จบเลข 9 (ถ้าพิมพ์เลขอื่นนอก 0-9 จะไม่เข้าเงื่อนไขไหนเลย ไฟค้างเป็นเลขเดิม)
  }
  // จบการเช็คข้อมูลจาก Serial
}
// จบ loop แล้ววนกลับไปเช็คข้อมูลใหม่ตลอดเวลา