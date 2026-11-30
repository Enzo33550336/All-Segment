// ===== ส่วนที่ 1: กำหนดชื่อขา (Pin) =====
// const int = ตัวแปรชนิดจำนวนเต็มที่ "ห้ามเปลี่ยนค่า" ตั้งชื่อให้จำง่ายแทนเลขขา GPIO

const int pinA = 16;   // segment a (ขีดบนสุด) ต่อกับขา GPIO 16
const int pinB = 17;   // segment b (ขีดขวาบน) ต่อกับขา GPIO 17
const int pinC = 18;   // segment c (ขีดขวาล่าง) ต่อกับขา GPIO 18
const int pinD = 19;   // segment d (ขีดล่างสุด) ต่อกับขา GPIO 19
const int pinE = 21;   // segment e (ขีดซ้ายล่าง) ต่อกับขา GPIO 21
const int pinF = 22;   // segment f (ขีดซ้ายบน) ต่อกับขา GPIO 22
const int pinG = 23;   // segment g (ขีดกลาง) ต่อกับขา GPIO 23
const int pinDP = 25;  // จุดทศนิยม (Decimal Point) ต่อกับขา GPIO 25

// ===== ส่วนที่ 2: setup() =====
// ทำงาน "ครั้งเดียว" ตอนเปิดบอร์ดหรือกดรีเซ็ต ใช้ตั้งค่าเริ่มต้น
void setup() {
  pinMode(pinA, OUTPUT);   // ตั้งขา A เป็น OUTPUT (ส่งไฟออกไปให้ LED)
  pinMode(pinB, OUTPUT);   // ตั้งขา B เป็น OUTPUT
  pinMode(pinC, OUTPUT);   // ตั้งขา C เป็น OUTPUT
  pinMode(pinD, OUTPUT);   // ตั้งขา D เป็น OUTPUT
  pinMode(pinE, OUTPUT);   // ตั้งขา E เป็น OUTPUT
  pinMode(pinF, OUTPUT);   // ตั้งขา F เป็น OUTPUT
  pinMode(pinG, OUTPUT);   // ตั้งขา G เป็น OUTPUT
  pinMode(pinDP, OUTPUT);  // ตั้งขา DP เป็น OUTPUT
}

// ===== ส่วนที่ 3: loop() =====
// ทำงาน "วนซ้ำไปเรื่อยๆ" ไม่มีที่สิ้นสุด
// หลักการ: ทำให้ segment ติด 1 วินาที -> ดับ 1 วินาที ไล่ไปทีละตัว a -> g
void loop() {

  // --- segment a ---
  digitalWrite(pinA, HIGH);  // ส่งไฟ HIGH (3.3V) -> segment a ติด
  delay(1000);               // หยุดรอ 1000 มิลลิวินาที (1 วินาที) ให้ไฟติดค้างไว้
  digitalWrite(pinA, LOW);   // ส่ง LOW (0V) -> segment a ดับ
  delay(1000);               // หยุดรอ 1 วินาที ขณะไฟดับ

  // --- segment b ---
  digitalWrite(pinB, HIGH);  // segment b ติด
  delay(1000);               // รอ 1 วินาที
  digitalWrite(pinB, LOW);   // segment b ดับ
  delay(1000);               // รอ 1 วินาที

  // --- segment c ---
  digitalWrite(pinC, HIGH);  // segment c ติด
  delay(1000);               // รอ 1 วินาที
  digitalWrite(pinC, LOW);   // segment c ดับ
  delay(1000);               // รอ 1 วินาที

  // --- segment d ---
  digitalWrite(pinD, HIGH);  // segment d ติด
  delay(1000);               // รอ 1 วินาที
  digitalWrite(pinD, LOW);   // segment d ดับ
  delay(1000);               // รอ 1 วินาที

  // --- segment e ---
  digitalWrite(pinE, HIGH);  // segment e ติด
  delay(1000);               // รอ 1 วินาที
  digitalWrite(pinE, LOW);   // segment e ดับ
  delay(1000);               // รอ 1 วินาที

  // --- segment f ---
  digitalWrite(pinF, HIGH);  // segment f ติด
  delay(1000);               // รอ 1 วินาที
  digitalWrite(pinF, LOW);   // segment f ดับ
  delay(1000);               // รอ 1 วินาที

  // --- segment g ---
  digitalWrite(pinG, HIGH);  // segment g ติด
  delay(1000);               // รอ 1 วินาที
  digitalWrite(pinG, LOW);   // segment g ดับ
  delay(1000);               // รอ 1 วินาที

  // จบ loop แล้วกลับไปเริ่มที่ segment a ใหม่อีกครั้ง (วนซ้ำเรื่อยๆ)
}