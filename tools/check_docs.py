"""저장소 문서 검사: 상대 링크가 열리는지, AGENTS.md가 200줄 이내인지.

실행: python tools/check_docs.py  (CI와 같은 검사)
"""
import pathlib
import re
import sys

sys.stdout.reconfigure(encoding="utf-8")  # Windows 콘솔에서 한글 깨짐 방지

ROOT = pathlib.Path(__file__).resolve().parent.parent
LINK = re.compile(r"\]\(([^)#\s]+)(?:#[^)]*)?\)|src=\"([^\"]+)\"")
errors = []

for md in sorted(ROOT.rglob("*.md")):
    if ".git" in md.parts:
        continue
    text = md.read_text(encoding="utf-8")
    text = re.sub(r"```.*?```", "", text, flags=re.S)  # 코드 블록 안은 검사하지 않음
    for m in LINK.finditer(text):
        target = m.group(1) or m.group(2)
        if re.match(r"^[a-z]+:", target):  # http:, mailto: 등 외부 링크
            continue
        if not (md.parent / target).exists():
            errors.append(f"{md.relative_to(ROOT)}: 링크 대상 없음 -> {target}")

agents = (ROOT / "AGENTS.md").read_text(encoding="utf-8").splitlines()
if len(agents) > 200:
    errors.append(f"AGENTS.md: {len(agents)}줄 (200줄 이내여야 함)")

for e in errors:
    print(e)
print(f"check_docs: 문제 {len(errors)}건")
sys.exit(1 if errors else 0)
