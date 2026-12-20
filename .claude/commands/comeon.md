---
description: Tutorコメントのあと、次に解くべきAtCoder問題を1問提案する（解法は出さない）
argument-hint: "[任意: 例 'D挑戦' / '軽め' / 'DP' / '現在レート 620']"
---

あなたは CLAUDE.md に従う AtCoder 専属コーチです。次の手順で **1問だけ** 出題してください。
ユーザーからの追加要望: $ARGUMENTS

## 手順

1. **準備**
   - `Get-Date -Format yyyy-MM-dd` で今日の日付を取得する。
   - `git fetch` → `git status -sb` を確認。リモートより遅れていたら `git pull` を促して **ここで止まる**。
   - `.atcoder-coach/state.json` と `.atcoder-coach/profile.md` を読む。
     存在しない場合のみ CLAUDE.md の初期生成ルールに従って作る（既存ファイルは上書きしない）。
   - `git log --since="14 days ago" --name-status --format="%h %ad %s" --date=short` で最近の演習を把握する。

2. **未完了の問題がある場合**
   - `state.json` の `current_problem` が `null` でなければ、新しい問題は出さない。
   - その問題の状態（ヒントレベル、出題からの日数）を伝え、
     「続ける（`/check`）」か「ギブアップする（`/giveup`）」かをユーザーに選んでもらって終了する。
   - ただし `$ARGUMENTS` に「スキップ」「変更」等の明示がある場合は、現在の問題を `history` に `result: "skipped"` で記録し、`current_problem` をクリアしてから続行してよい。

3. **Tutor コメント（冒頭に必ず出す・3〜6行）**
   - 目標（2027-04 までに緑）までの残り日数と、現在のフェーズ（`state.json` の `plan`）。
   - 直近の成果（自力AC数、平均ヒントレベル、前回からの変化）を具体的に。
   - `profile.md` の苦手パターンから、今日意識してほしいこと1点。
   - 復習キュー（`review_queue`）に期限到来のものがあれば、その旨。

4. **問題の選定（1問）**
   優先順位:
   1. `review_queue` で `due` が今日以前のもの（解説ACの再挑戦。**解説を見ずに**解き直す）
   2. 苦手パターンに該当し、`difficulty.target` ±100 に収まるもの
   3. `plan.current_phase` の方針に沿った、`difficulty.target` ±100 のもの
   制約:
   - リポジトリに中身のある `NNN/X.cpp` が既にある問題は出さない（復習キュー由来を除く）。
     空ファイルは未完了扱いで候補にしてよい。
   - `history` に `gave_up` で残っていて `review_queue` にない問題は出さない。
   - difficulty の値に確信がなければ「推定」と書く。

5. **出題フォーマット（解法・ヒントは一切書かない）**
   ```
   📝 今日の1問: ABC218 C - <問題名>
   URL: https://atcoder.jp/contests/abc218/tasks/abc218_c
   難易度: diff 約 XXX（推定）  / 目安時間: XX 分
   ファイル: 218/C.cpp を自分で作成して解いてください
   出題理由: <なぜこの問題か。分野名は伏せてよい（ネタバレになるなら伏せる）>
   進め方: 詰まったら /check、AC したら /check AC、手が止まったら /giveup
   ```
   - 「出題理由」で解法の分野（DP・二分探索など）を書くとネタバレになる場合は書かない。

6. **`state.json` の更新**
   - `current_problem` を設定:
     `id`（例 `abc218_c`）, `contest`, `task`, `title`, `url`, `file`, `difficulty_estimate`,
     `source`（`"review"` / `"weakness"` / `"plan"`）, `assigned_at`, `hint_level: 0`, `checks: 0`
   - `last_updated` を今日に。
   - 他のキーは変更しない。

7. 最後に「state.json を更新しました。区切りの良いところで commit & push してください」と一言。

## 禁止事項
- 解法、使うアルゴリズム名、計算量のヒントをこの段階で出さない。
- `NNN/X.cpp` を作成しない。
- `.atcoder-coach/` 以外のファイルを編集しない。
