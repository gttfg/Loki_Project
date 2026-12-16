# AGENTS.md

Loki: 6개 다리로 걷고 4점으로 물건을 집는 8족 보행 로봇. 개인 포트폴리오용 작품이고 혼자 만든다.
ESP32 펌웨어(PlatformIO), Wi-Fi 웹 조작 화면, 나중에 안드로이드 앱.

Claude, Codex, Antigravity 등 모든 AI 도구가 이 파일 하나를 규칙으로 쓴다.

## 1. 읽는 순서

1. 이슈 본문과 댓글: `gh issue view <번호> --comments` (목표, 확인 방법, 하지 말 것)
   `gh`가 없으면 추측하지 말고 사용자에게 이슈 본문을 붙여넣어 달라고 한다.
   이슈에 `대기` 라벨이 있으면 시작하지 않고, 무엇을 기다리는지 사용자에게 알린다.
2. `docs/product.md`에서 이슈에 적힌 REQ 절만
3. 작업에 따라 아래 문서만 추가로 읽는다. 문서 전체를 한꺼번에 읽지 않는다.

| 작업 | 읽을 것 |
| --- | --- |
| 서보·IK·보행·센서 기준값, 조종 명령 형식 | `docs/rules.md` |
| 하드웨어 구성, 펌웨어 모듈, 통신 | `docs/architecture.md` |
| 도면 치수, 판 위 부품 위치 | `hardware/cad/README.md` |
| 부품, 구매, 볼트 | `docs/parts.md` |
| 배터리·전원·서보 안전 | `docs/safety.md` |
| 기술·부품 선택이나 교체 | `docs/decisions.md` |
| 일정, 범위 질문 | `docs/plan.md` |

## 2. 문서 종류

- 현재 정답 — `product`, `rules`, `architecture`, `plan`, `parts`, `safety`, `hardware/cad/README.md`: 바뀌면 덮어쓴다.
- 쌓는 기록 — `decisions.md`(D-번호, 위에 추가), `docs/journal/`(DAY별 기록): 지우지 않고 추가한다. 바뀐 결정은 "대체됨(D-xx)"으로 표시한다.
- 참고 — `docs/research/`: 필요할 때만 읽는다.
- 결과물 — `docs/assets/*.pdf`, `hardware/parts/*.xlsx`: 원본은 md다. 결과물만 고치지 않는다.
- 원본은 이 저장소다. 저장소 밖 폴더(`D:\School\Portfolio\로키 프로젝트`)의 파일을 원본으로 삼지 않는다.

## 3. 명령

```
python tools/check_docs.py      # 문서 링크, AGENTS.md 줄 수 검사 (CI와 같음)
```

펌웨어는 `firmware/`의 PlatformIO 프로젝트다 (보드 `esp32dev`, 플랫폼 `espressif32@9.0.0`). CI도 같은 빌드를 돌린다.

```
pio run -d firmware                 # 빌드
pio run -d firmware -t upload       # ESP32에 업로드 (보드 연결 필요)
pio device monitor -b 115200        # 시리얼 모니터
```

- `pio`가 PATH에 없으면 VS Code PlatformIO 터미널에서 실행하거나 `~/.platformio/penv/Scripts/pio.exe`를 쓴다.

- 업로드·실제 구동은 사용자의 보드에서만 확인할 수 있다. 빌드만 했으면 "빌드만 확인, 실기 미확인"으로 보고한다.

## 4. 규칙

- 코드를 쓰기 전에 계획(바꿀 파일, 순서, 확인 방법)을 먼저 보여 주고 확인을 받는다.
- 이슈 범위 밖의 파일은 고치지 않는다. 필요하면 새 이슈를 제안한다.
- 끝나면 `python tools/check_docs.py`, 빌드, 이슈의 확인 방법을 실행하고 결과를 그대로 보고한다. 실패·미실행을 통과로 적지 않는다.
- 확인하지 않은 사실(부품 치수, 서보 각도, 전류, 라이브러리 동작, 가격)은 지어내지 않고 "미확인"으로 적는다. AI가 제안한 값은 "(제안)"으로 표시한다.
- `docs/rules.md`는 펌웨어·웹·앱의 공통 계약이다. 바꾸려면 이슈에 먼저 제안하고, 코드와 같은 커밋에서 고친다.
- 서보를 움직이는 코드에는 관절별 각도 제한을 넣는다. 처음 시험하는 동작은 속도를 낮춘다.
- 사용자가 개발 경험이 적을 수 있다. 각 단계에서 왜 그렇게 하는지 짧게 설명한다.

## 5. 문서 갱신 표 (코드와 같은 커밋에서)

| 바꾼 것 | 고칠 문서 |
| --- | --- |
| 기준값, 핀·채널 배치, 명령 형식 | `docs/rules.md` |
| 하드웨어 구성, 펌웨어 모듈, 통신 | `docs/architecture.md` |
| 범위, 요구사항, 수용기준 | `docs/product.md` + `docs/decisions.md` 한 건 |
| 부품·기술·라이브러리 선택 | `docs/decisions.md` 한 건 + `docs/architecture.md` |
| 부품 구매·가격 | `docs/parts.md` |
| 도면 치수 | `hardware/cad/README.md` + 도면 파일 |
| 실행 방법, 의존성 | `README.md` + 이 파일 3절 |
| 일정 | `docs/plan.md` + GitHub 마일스톤 |

## 6. DAY 기록

- 2026-12-03 = DAY-1. DAY 번호 = 시작일로부터 지난 날짜 + 1.
- 작업한 날마다 `docs/journal/DAY-NN_YYYY-MM-DD.md`를 만들고, `docs/journal/README.md`와 `README.md`의 Progress Log 표에 한 줄씩 추가한다.
- 사용자가 velog 개발일지 주소를 주면 그날 기록 파일 상단과 두 표의 "개발일지" 칸에 링크한다.

## 7. git (혼자 모드)

- 작은 수정(문서 몇 줄, 오타)은 `check_docs.py` 통과 후 `main`에 커밋해도 된다. 큰 변경·실험·펌웨어 기능은 브랜치에서 한다.
- 브랜치 이름: `feature/<짧은-영문>`, 문서만이면 `docs/<짧은-영문>`.
- 할 일은 GitHub 이슈, 단계는 마일스톤(M0~M10)에 있다. 이슈를 끝내는 커밋·PR에는 `Closes #번호`를 적는다.
- 커밋 전에 무엇을 커밋하는지 보여 준다. **push 전에는 매번 브랜치와 커밋 목록을 보여 주고 확인을 받는다.**
- `--force`, `reset --hard`는 하지 않는다. 중요한 시점은 태그(`git tag`)로 남긴다.
- 커밋 작성자는 이 저장소의 로컬 설정(`gttfg`, noreply 이메일)을 쓴다.

## 8. 금지

- Wi-Fi 비밀번호, API 키, 개인정보를 코드·로그·커밋·문서·이슈에 넣지 않는다.
- `.env`, 비밀번호가 든 설정 파일은 커밋하지 않는다.
- 도구별 규칙 파일(`GEMINI.md`, `.cursor/` 등)을 따로 만들지 않는다. 규칙은 이 파일에만 둔다.
