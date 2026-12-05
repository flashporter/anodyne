# -*- coding: utf-8 -*-
"""Anodyne in Turkish.

  python port/lang/make_tr.py lines       port/lang/lines_EN.txt: every line of the English dialogue that is said, one a line, numbered
  python port/lang/make_tr.py             port/lang/dialogue_TR.txt (the authors' format, as their translators had it: the English
                                          file with its lines in Turkish) and port/common/tr_dialogue.h (the same as C, for DH.c)

The Turkish lines are in port/lang/tr/*.txt, in the order of lines_EN.txt: "number<TAB>Turkish". Keys ([SOMEKEY-C]), ^ and \\n stay as
they are (the authors' instructions are at the top of original/intra/src/data/dialogue_EN.txt)."""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
GAME = HERE.parent.parent
EN = GAME / "original/intra/src/data/dialogue_EN.txt"
# the letters of res/font/es_white.png (Registry.es_string), and the Turkish ones that port/assets adds after them
ES_FONT = ("ªÂâàÀáÁãÃçÇéÉêÊÍíóôÓÔõúÚüÜÑñabcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ’1234567890.:,; ' \"(!?)+-   */=$]¡¿ŒœËëÈèÎîÏïùÙìò")
TR_LETTERS = "öÖğĞıİşŞ"
FONT = ES_FONT + TR_LETTERS + "[]_^"
KEYWORDS = ("does reset", "LOOP", "TOP", "npc ", "area ", "scene ", "end scene", "end npc", "end area", "DONE")


def said(line):
    """a line that is said (not a comment, not a keyword)"""
    s = line.strip()
    if not s or s.startswith("#"):
        return False
    return not any(s == k.strip() or s.startswith(k) for k in KEYWORDS)


def en_lines():
    out, done = [], False
    for line in EN.read_text(encoding="utf-8").splitlines():
        if line.strip() == "DONE":
            done = True
        if not done and said(line):
            out.append(line.strip())
    return out


def turkish():
    tr = {}
    for f in sorted((HERE / "tr").glob("*.txt")):
        for n, line in enumerate(f.read_text(encoding="utf-8").splitlines(), 1):
            if not line.strip() or line.startswith("#"):
                continue
            k, _tab, text = line.partition("\t")
            if not k.isdigit() or not text.strip():
                sys.exit("%s:%d: not 'number<TAB>Turkish': %r" % (f.name, n, line[:60]))
            if int(k) in tr:
                sys.exit("%s:%d: line %s twice" % (f.name, n, k))
            tr[int(k)] = text.strip()
    return tr


def check(en, tr):
    bad = []
    for k, e in enumerate(en, 1):
        t = tr.get(k)
        if t is None:
            bad.append("%d: not translated" % k)
            continue
        for mark in sorted(set(re.findall(r"\[[A-Z0-9_]+-[A-Z0-9_]+\]", e))):
            if mark not in t:
                bad.append("%d: %s is gone" % (k, mark))
        for mark in ("^", "\\n"):
            if e.count(mark) != t.count(mark):
                bad.append("%d: %d %s in English, %d in Turkish" % (k, e.count(mark), mark, t.count(mark)))
        if e.endswith("\\'") != t.endswith("\\'"):
            bad.append("%d: the key goes after this line in English" % k)
        missing = sorted(set(c_string(t)[1:-1].replace("\\n", "").replace('\\"', '"').replace("\\\\", "")) - set(FONT))
        if missing:
            bad.append("%d: not in the font: %s" % (k, "".join(missing)))
    extra = sorted(set(tr) - set(range(1, len(en) + 1)))
    if extra:
        bad.append("lines that English has not: %s" % extra[:10])
    return bad


def c_string(s):
    """the text as the game's AS3 string literal means it, as a C literal (UTF-8)"""
    s = s.replace("\\'", "'").replace('\\"', '"').replace("\\n", "\n")
    return '"' + s.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n") + '"'


def write(en, tr):
    out, scene, k, done = [], None, 0, False
    rows = []  # (npc, area, scene, its lines)
    npc = area = None
    for line in EN.read_text(encoding="utf-8").splitlines():
        s = line.strip()
        if s == "DONE":
            done = True
        if not done and said(line):
            k += 1
            out.append(tr[k])
            rows[-1][3].append(tr[k])
            continue
        if s.startswith("npc "):
            npc = s.split()[1]
        elif s.startswith("area "):
            area = s.split()[1]
        elif s.startswith("scene ") and not done:
            rows.append((npc, area, s.split()[1], []))
        out.append(line.replace("### ENGLISH DIALOGUE ###", "### TURKISH DIALOGUE (Türkçe) ###"))
    (HERE / "dialogue_TR.txt").write_text("\n".join(out) + "\n", encoding="utf-8", newline="\n")
    c = ["/* Anodyne in Turkish: written by port/lang/make_tr.py from port/lang/tr/ (do not change it here). Read by DH.c */",
         "static const char *const TR_LINES[] = {"]
    for _n, _a, _s, lines in rows:
        c += ["\t%s," % c_string(t) for t in lines]
    c += ["};", "/* npc, area, scene, the first of its lines in TR_LINES, how many */",
          "static const struct TrScene { const char *npc, *area, *scene; int first, count; } TR_SCENES[] = {"]
    first = 0
    for n, a, s, lines in rows:
        c.append('\t{"%s", "%s", "%s", %d, %d},' % (n, a, s, first, len(lines)))
        first += len(lines)
    c += ["};", ""]
    (GAME / "port/common/tr_dialogue.h").write_text("\n".join(c), encoding="utf-8", newline="\n")
    print("%d lines in %d scenes: port/lang/dialogue_TR.txt, port/common/tr_dialogue.h" % (len(en), len(rows)))


if __name__ == "__main__":
    en = en_lines()
    if sys.argv[1:] == ["lines"]:
        (HERE / "lines_EN.txt").write_text("".join("%d\t%s\n" % (k, e) for k, e in enumerate(en, 1)), encoding="utf-8", newline="\n")
        print("%d lines: port/lang/lines_EN.txt" % len(en))
        sys.exit(0)
    tr = turkish()
    bad = check(en, tr)
    if bad:
        sys.exit("\n".join(bad[:40]) + ("\n... %d in all" % len(bad) if len(bad) > 40 else ""))
    write(en, tr)
