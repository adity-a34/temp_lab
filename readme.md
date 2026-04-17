# cd_lab — Compiler Design Lab

## Structure

```
cd_lab/
├── q1/   Delete a specific line from a text file (C++)
├── q2/   Remove stop words from a story file (C++)
├── q3/   Check if a letter is a vowel or not (Lex)
└── q4/   Read from input file, write output to another file (Lex)
```

---

## Q1 — Delete a line from file

**Files:** `delete_line.cpp`, `file.txt` (input text file)

```bash
cd q1
g++ delete_line.cpp -o delete_line
./delete_line
# Enter filename: file.txt
# Enter line number to delete: 2
```

---

## Q2 — Remove stop words

**Files:** `stopwords.cpp`, `stop_words.txt` (list of stop words), `story.txt` (input story)  
**Output:** `story_without_stopwords.txt` (auto-created)

```bash
cd q2
g++ stopwords.cpp -o stopwords
./stopwords
```

---

## Q3 — Vowel checker

**Files:** `vowel.l`, `lex.yy.c` (auto-generated)

```bash
cd q3
flex vowel.l
gcc lex.yy.c -o vowel -lfl
echo "a b e x" | ./vowel
```

> First time only: `sudo apt install flex libfl-dev -y`

---

## Q4 — File input → file output

**Files:** `filecopy.l`, `input.txt` (input), `lex.yy.c` (auto-generated)  
**Output:** `output.txt` (auto-created, lowercase → uppercase)

```bash
cd q4
flex filecopy.l
gcc lex.yy.c -o filecopy -lfl
./filecopy
```