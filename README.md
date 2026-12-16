# 🕷 Loki Project

> **8개 다리로 걷고, 위 다리 2개와 앞다리 2개로 물건을 4점으로 집어 옮기는 것을 목표로 하는 8족 보행 로봇**

Loki는 몸통 아래쪽 다리 6개와 위판 앞쪽의 위 다리 2개, 총 8개의 다리를 가진 로봇입니다. 개인 포트폴리오용 작품으로 혼자 만듭니다.

평소에는 8개 다리를 4개씩 교대로 딛으며 걷습니다(6족 보행을 먼저 만든 뒤 8족으로 확장). 물건을 집을 때는 앞다리 2개를 뒤집어 아래턱으로, 위 다리 2개를 내려 위턱으로 써서 4점으로 물체를 잡습니다. 이때 중간·뒷다리 4개로 몸을 지지하며, 물체를 고정한 뒤에는 앞다리를 다시 내려 걸어서 운반합니다. 조작은 Wi-Fi 웹 화면으로 시작해 안드로이드 앱으로 옮길 계획입니다.

현재는 계획과 **도면 v2**(서보 실측 일부 반영)를 마련하고 **1~2단계 부품을 구매**한 단계입니다. 제작은 시험 기간이 끝난 **2026-12-18**에 시작합니다.

<p align="left">
  <img src="./hardware/cad/body-top-plate.svg" width="85%" alt="Loki 몸통 위판 도면 v2">
  <br>
  <sub>몸통 위판 도면 · v2 (위 다리 받침 자리 반영)</sub>
</p>

---

## 🔍 Project Overview

`폰으로 무선 조종 또는 자율 탐색`
→ `8족(먼저 6족) 보행으로 접근`
→ `ToF 센서로 물체 탐색`
→ `집기 자세 (몸통 뒤로, 중간 다리 앞으로, 앞다리 뒤집기)`
→ `4점 집기 + 압력센서로 쥐는 힘 확인`
→ `위 다리로 고정 후 걸어서 운반`

위 흐름은 최종 목표이며, 각 단계의 구현 범위는 [Validation Status](#-validation-status)에 구분해 두었습니다.

---

## 📅 Progress Log

날짜 순서대로 진행 기록을 남깁니다. 시작일 2026-12-03을 **DAY-1**로 합니다.

| DAY | 날짜 | 한 일 | 기록 | 개발일지 |
| --- | --- | --- | --- | --- |
| DAY-1 | 2026-12-03 | 아이디어 확립, 전체 계획 수립, 부품 구매 리스트, 몸통·다리 도면 초안 | [DAY-01](./docs/journal/DAY-01_2026-12-03.md) | [velog #1](https://velog.io/@gttfg18210/%EB%A1%9C%ED%82%A4-%EA%B0%9C%EB%B0%9C%EC%9D%BC%EC%A7%80-1-%EB%8B%A4%EB%A6%AC-8%EA%B0%9C%EB%A1%9C-%EA%B1%B7%EA%B3%A0-%EC%A7%91%EB%8A%94-%EB%A1%9C%EB%B4%87-%EC%84%A4%EA%B3%84%EB%B6%80%ED%84%B0-%EC%A0%95%ED%95%98%EA%B8%B0) |
| DAY-2 | 2026-12-04 | 1~2단계 부품 구매(86,157원), 서보 DS3218로 변경, 범위·일정 확정(19주), Wi-Fi 조작 결정, AI 공동 개발용 저장소 세팅, 이슈·마일스톤 생성 | [DAY-02](./docs/journal/DAY-02_2026-12-04.md) | [velog DAY-2](https://velog.io/@gttfg18210/%EB%A1%9C%ED%82%A4-%EA%B0%9C%EB%B0%9C%EC%9D%BC%EC%A7%80-DAY-2-%EC%95%8C%EB%A6%AC%EB%A1%9C-%EA%B0%88%EC%95%84%ED%83%80%EA%B3%A0-%EC%B2%AB-%EC%A3%BC%EB%AC%B8-%EB%84%A3%EA%B8%B0) |
| DAY-3 | 2026-12-05 | 8족 4+4 교대 보행으로 변경, MG996R 줄자 실측, 다리 3종·위 다리 받침 도면 v2, 시험 조각 도면 | [DAY-03](./docs/journal/DAY-03_2026-12-05.md) | [velog DAY-3](https://velog.io/@gttfg18210/%EB%A1%9C%ED%82%A4-%EA%B0%9C%EB%B0%9C%EC%9D%BC%EC%A7%80-DAY-3-%EB%8B%A4%EB%A6%AC-8%EA%B0%9C%EB%A1%9C-%EB%8B%A4-%EA%B1%B7%EA%B8%B0%EB%A1%9C-%ED%96%88%EB%8B%A4) |
| DAY-14 | 2026-12-16 | 알리 1차 부품 도착 확인(불량 없음), 배터리·충전기·공구 구매(111,720원), 3D 출력을 업체에 맡기기로 하고 필라멘트 구매 취소 | [DAY-14](./docs/journal/DAY-14_2026-12-16.md) | [velog DAY-14](https://velog.io/@gttfg18210/%EB%A1%9C%ED%82%A4-%EA%B0%9C%EB%B0%9C%EC%9D%BC%EC%A7%80-DAY-14-%EB%B6%80%ED%92%88-%EC%83%81%EC%9E%90%EB%A5%BC-%EC%97%B4%EC%97%88%EB%8B%A4) |
| DAY-15 | 2026-12-17 | PlatformIO 펌웨어 프로젝트 생성, ESP32 첫 업로드(D2 LED 깜빡임, 시리얼 115200 출력), CI 펌웨어 빌드 켬 | [DAY-15](./docs/journal/DAY-15_2026-12-17.md) | |

전체 기록 목록은 [docs/journal](./docs/journal/README.md)에서 확인할 수 있습니다.

---

## 🛠 Specification

| 항목 | 내용 |
| --- | --- |
| 다리 | 8개 (앞 2, 중간 2, 뒤 2, 위 다리 2), 다리마다 관절 3개 → 서보 24개, 4+4 교대 보행 |
| 몸통 | 12 × 16cm 팔각 타원형, 위판·아래판 2층 구조, 판 두께 4mm |
| 다리 길이 | 몸통 관절 → 허벅지 관절 5cm, 허벅지 5.5cm, 종아리 10cm (위 다리 12cm) |
| 서보 | MG996R 20개, DS3218(270°, 20kg·cm) 4개 |
| 제어 | ESP32 + PCA9685 2개, 펌웨어는 PlatformIO |
| 센서 | VL53L5CX 멀티존 ToF, FSR-402 압력센서 4개, MPU6050 |
| 조작 | Wi-Fi 웹 화면 → 안드로이드 앱 |
| 전원 | 2S 고방전 리포, 서보용 6V 20A / ESP32용 5V 강압 분리 |
| 예상 무게 | 약 1.75kg |
| 예상 비용 | 약 378,557원 (구매 완료 86,157원 + 남은 구매 약 292,400원) |

구조와 관절별 부하 추정은 [architecture.md](./docs/architecture.md), 기준값은 [rules.md](./docs/rules.md)에서 확인할 수 있습니다.

> 📷 1~2단계 부품을 주문하고 도착을 기다리는 중입니다. 실물 사진은 제작을 시작하면 `images/hardware/`에 추가할 예정입니다.

---

## 📱 Key Features

우선순위는 6족 보행 → 수동 집기 → 자율 집기 순입니다. 요구사항과 수용기준은 [product.md](./docs/product.md)에 있습니다.

### 이동 · 계획

- 6족 보행: 웨이브 → 리플 → 트라이포드 보행 순으로 구현한 뒤 8족 4+4 교대 보행으로 확장
- 역기구학(IK)으로 발끝 좌표를 관절 3개 각도로 변환
- MPU6050 상보 필터로 기울기를 읽고 다리 높이를 보정해 몸통 수평 유지
- 계단·험지 보행

### 집기 · 계획

- 앞다리 2개(아래턱) + 위 다리 2개(위턱)의 4점 집기
- 앞다리 패드와 위 다리 발끝의 FSR-402 압력센서로 "닿으면 멈춤" 제어
- VL53L5CX 8×8 거리 지도로 물체 방향과 거리 계산
- 탐색 → 접근 → 정렬 → 집기 → 운반 상태 머신

### 조작 · 계획

- ESP32가 띄우는 Wi-Fi 웹 조작 화면 (안드로이드 크롬)
- 이후 안드로이드 앱으로 옮김
- 범위 밖: 카메라 물체 인식

---

## 🧩 System Design

`폰 (Wi-Fi)` → `ESP32` → `PCA9685 × 2` → `서보 24개`
`센서 (ToF · FSR · IMU)` → `ESP32`

- 앞다리 종아리는 걸을 때 아래로, 집을 때 위로 꺾어야 해서 약 210° 범위가 필요하므로 **270° 서보**를 씁니다.
- 4개 다리로 지지하며 집을 때 가장 큰 부하(약 7 kg·cm)가 걸리는 **중간 다리 허벅지**도 270° 20kg·cm 서보(DS3218)로 보강합니다. 부하 대비 여유가 약 3배입니다.
- 서보 전원(6V)과 ESP32 전원(5V)을 분리하고 GND는 하나로 묶습니다.

전체 구성도는 [architecture.md](./docs/architecture.md), 도면 치수와 가공 방법은 [hardware/cad](./hardware/cad/README.md)에서 확인할 수 있습니다.

---

## 🔄 Challenges & Iteration

### Joint Range for Grabbing

앞다리 종아리는 보행과 집기에서 꺾는 방향이 반대입니다. 180° 서보로는 필요한 범위(약 210°)를 만들 수 없어 270° 서보로 바꾸었습니다.

### Load on Middle Legs

집을 때는 6개가 아닌 4개 다리로 지지하므로 중간 다리 허벅지 부하가 약 7 kg·cm까지 오릅니다. 서보를 보강하고, 중간 다리를 앞으로 30~40° 돌려 지지 면적을 넓히며 몸통을 뒤로 빼는 자세로 대응합니다.

### Size and Cost

처음 안(허벅지 8cm, 종아리 14cm)을 0.9배로 줄여 지렛대를 짧게 하고 토크 여유를 늘렸습니다. 버스 서보(약 72만 원)와 라즈베리파이 + 카메라 안은 비용과 무게 때문에 제외했습니다.

구매처를 디바이스마트에서 알리익스프레스로 바꾸면서 270° 서보를 DSS-M15S(15kg·cm)에서 더 싸고 센 DS3218(20kg·cm)로 바꿨고, 예상 비용은 464,800원에서 약 378,557원으로 줄었습니다. 부품은 필요한 단계 직전에 나눠 사고, 싼 부품은 불량에 대비해 여분을 삽니다.

### Wi-Fi or BLE

조종 명령은 작아서 속도는 둘 다 충분했습니다. ESP32가 웹페이지를 직접 띄울 수 있고, 나중에 ToF 거리 지도와 IMU 값을 실시간으로 보여 줄 여유가 있는 Wi-Fi를 골랐습니다.

결정한 이유는 모두 [decisions.md](./docs/decisions.md)에 D-번호로 남깁니다.

---

## 🚀 Development Plan

| 단계 | 기간 | 완료 기준 |
| --- | --- | --- |
| M0. 준비와 부품 확인 | 12/18 ~ 12/24 | 알리 부품 도착·작동 확인, ESP32 LED 깜빡이기 |
| M1. 서보 1개 제어 | 12/25 ~ 12/31 | 시리얼로 입력한 각도로 서보가 정확히 움직임 |
| M2. 다리 1개와 IK | 1/1 ~ 1/14 | 발끝 좌표 입력으로 이동, 정사각형 그리기 |
| M3. 6족 보행 | 1/15 ~ 2/4 | 평평한 바닥 1m 걷기, 제자리 90° 회전 |
| M4. 웹 무선 조종 | 2/5 ~ 2/11 | 폰으로 걷기·회전 조종, 연결 끊기면 정지 |
| M5. IMU 자세 보정 | 2/12 ~ 2/18 | 판자를 10° 기울여도 몸통 수평 유지 |
| M6. 수동 집기 | 2/19 ~ 3/4 | 명령으로 빈 음료 캔을 집어 30cm 옮기기 |
| M7. 자율 집기 | 3/5 ~ 3/18 | 1m 앞 물체를 찾아 집기, 10번 중 7번 이상 |
| M8. 계단·험지 보행 | 3/19 ~ 4/8 | 기준 미확인 |
| M9. 안드로이드 앱 | 4/9 ~ 4/22 | 웹 조종 기능을 앱에서 |
| M10. 마무리 | 4/23 ~ 4/29 | 배선 정리, 시연 영상과 제작 기록 |

정해진 마감은 없어 단계가 밀리면 그대로 늦춥니다. 단계별 할 일은 [plan.md](./docs/plan.md)와 GitHub 이슈·마일스톤에서 확인할 수 있습니다.

---

## 🧪 Validation Status

### 현재까지 작성한 내용

- 8족 구조(4+4 교대 보행)와 4점 집기 개념
- 사양, 관절별 부하 추정, 서보 선정
- 19주 개발 일정과 단계별 완료 기준
- 1~2단계 부품 구매 완료 (2026-12-04, 실제 결제 86,157원), 남은 구매 계획
- 도면 v2: 몸통 위판, 다리 3종, 위 다리 받침, 발끝 배치, 시험 조각 (DXF/SVG, 일부는 실측 반영 전)

### 추가 개발과 검증이 필요한 내용

- 도착한 부품의 수량·작동 확인
- 캘리퍼스·시험 조각으로 끼움 치수 확정, 실측 반영 전 도면 3개 수정
- 회로 구성도, 서보 채널 배치, 조종 명령 형식
- 서보 제어, IK, 보행, 무선 조종, 자세 보정, 집기 펌웨어 전부
- 계단·험지 보행의 기준, 안드로이드 앱 개발 도구
- 관절 부하 추정값의 실제 검증

부하 값은 모두 계산에 의한 추정이며 실측 전입니다.

---

## 📂 Documents

| 문서 | 내용 | 종류 |
| --- | --- | --- |
| [AGENTS.md](./AGENTS.md) | AI 작업 규칙 (CLAUDE.md는 이 파일을 가리킴) | 규칙 |
| [docs/product.md](./docs/product.md) | 무엇을, 누구를 위해 (PRD, 요구사항·수용기준) | 현재 정답 |
| [docs/architecture.md](./docs/architecture.md) | 사양, 하드웨어 구성, 다리 구조·부하, 펌웨어 모듈 | 현재 정답 |
| [docs/rules.md](./docs/rules.md) | 좌표계, 서보·센서 기준값, 통신 (펌웨어·웹·앱 공통 계약) | 현재 정답 |
| [docs/plan.md](./docs/plan.md) | 마일스톤 M0~M10, 구매 일정 | 현재 정답 |
| [docs/parts.md](./docs/parts.md) | 구매 현황, 남은 구매, 볼트와 공구 | 현재 정답 |
| [docs/safety.md](./docs/safety.md) | 배터리·전원·서보·3D 프린팅 안전 | 현재 정답 |
| [hardware/cad](./hardware/cad/README.md) | 도면과 치수, DXF 사용법 | 현재 정답 |
| [docs/decisions.md](./docs/decisions.md) | 결정 기록 D-01 ~ | 쌓는 기록 |
| [docs/journal](./docs/journal/README.md) | DAY별 진행 기록 | 쌓는 기록 |
| [docs/research](./docs/research/fsr-402.md) | 조사 카드 (FSR-402) | 참고 |
| [build-plan.pdf](./docs/assets/build-plan.pdf) · [parts-list.xlsx](./hardware/parts/parts-list.xlsx) | 처음 계획서, 부품 계산표 | 결과물 |
| (없음) `docs/screens.md` | 웹 조작 화면이 아직 설계 전이고 1~2개 예상. 화면이 3개 이상이면 작성 | — |
| (없음) `docs/meetings/` | 혼자 하는 프로젝트라 외부 미팅이 없음 | — |
| (없음) `docs/tasks.md` | 할 일은 GitHub 이슈로 관리 | — |

### 펌웨어 빌드·업로드

`firmware/`는 PlatformIO 프로젝트입니다 (ESP32 `esp32dev`, `espressif32@9.0.0`). VS Code에 PlatformIO 확장을 설치한 뒤 PlatformIO 터미널에서 실행합니다.

```
pio run -d firmware                 # 빌드
pio run -d firmware -t upload       # ESP32에 업로드 (USB 연결)
pio device monitor -b 115200        # 시리얼 모니터
```

업로드가 "Connecting..."에서 멈추면 보드의 BOOT 버튼을 누르고 있습니다.

### 문서 검사

`python tools/check_docs.py`

문서 사이 링크가 모두 열리는지, AGENTS.md가 200줄 이내인지 확인합니다. GitHub에 올리면 CI가 같은 검사를 자동으로 돌립니다.

---

## 🤝 작업하는 법

1. 할 일은 GitHub 이슈에 있습니다. AI에게 이슈 번호를 말합니다: "#12 작업 해 줘"
2. AI가 계획(바꿀 파일, 순서, 확인 방법)을 보여 주면 확인합니다.
3. 끝나면 실행 결과를 확인하고, push 전에 올라갈 커밋을 확인합니다.

---

## 📁 Repository Structure

```
Loki_Project/
├── AGENTS.md · CLAUDE.md   # AI 작업 규칙
├── docs/
│   ├── journal/            # DAY별 진행 기록
│   ├── research/           # 센서·부품 조사
│   └── assets/             # 계획서 원본 등 결과물
├── hardware/
│   ├── cad/                # 3D 프린터 도안 (DXF, SVG)
│   ├── circuit/            # 회로 구성도 (작성 예정)
│   └── parts/              # 부품 계산표
├── firmware/               # ESP32 PlatformIO 프로젝트
├── tools/                  # 문서 검사 스크립트
├── images/                 # 사진과 캡처
└── .github/                # 이슈·PR 템플릿, CI
```

---

## 🛠 Tech Stack

**Embedded & Hardware**  
`ESP32` `Arduino C++` `PlatformIO` `PCA9685` `MG996R` `DS3218`

**Sensors**  
`VL53L5CX` `FSR-402` `MPU6050`

**Control**  
`Wi-Fi` `HTML` `JavaScript` · Planned: `Android App`

**Fabrication**  
`3D Printing (PETG · TPU)` `DXF / SVG`

---

이 문서는 구현한 내용과 향후 계획을 구분해 기록하며, 제작 진행에 따라 DAY별로 갱신합니다.
