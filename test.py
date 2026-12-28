import subprocess
from pathlib import Path

EXE: str = "./a.exe"
INPUT_FILE: str = "test_case.txt"
TIMEOUT: int = 2

RED: str = "\033[31m"
GREEN: str = "\033[32m"
RESET: str = "\033[0m"

input_path: Path = Path(INPUT_FILE)
content: str = input_path.read_text(encoding="utf-8").strip()

content = content.replace("\r\n", "\n")

raw_blocks: list[str] = content.split("\n\n")
blocks: list[str] = [b.strip() for b in raw_blocks if b.strip() != ""]

all_ok: bool = True

idx: int
block: str
for idx, block in enumerate(blocks, 1):
    if "---" not in block:
        print(f"[Case {idx}] SKIP (区切り '---' がありません)")
        continue

    parts: list[str] = block.split("---", 1)
    # C++の cin / getline が最終行を確実に終端できるよう改行を付与
    inp: str = parts[0].strip() + "\n"
    expected: str = parts[1].strip()

    # capture_output=True: stdout/stderr を proc に回収
    # text=True: 入出力をバイト列ではなく文字列として扱う
    proc: subprocess.CompletedProcess[str] = subprocess.run(
        [EXE],
        input=inp,
        text=True,
        encoding="utf-8",
        errors="replace",
        capture_output=True,
        timeout=TIMEOUT,
    )

    actual: str = proc.stdout.strip()
    returncode: int = proc.returncode

    if returncode != 0:
        print(f"{RED}[Case {idx}] RE (returncode={returncode}){RESET}")
        print(proc.stderr)
        all_ok = False
    elif actual == expected:
        print(f"{GREEN}[Case {idx}] OK{RESET}")
    else:
        print(f"{RED}[Case {idx}] NG")
        print(f"  expected:\n{expected}")
        print(f"  actual:\n{actual}{RESET}")
        all_ok = False

if all_ok:
    print(f"\n{GREEN}All tests passed!{RESET}")
