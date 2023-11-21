# cpplove

> **Can C++ earn its glory in the modern era, or is Rust (and everyone else) right to claim the throne?**

Rust is acting like it's taking over C++—and honestly, C++ needs the survival threat to spark sharper, more honest discussions.

**`cpplove`** is an open arena for two groups:
1. **Rustaceans & Other Clans** (*C, TypeScript/JS, Python, Haskell, etc.*): Come mock C++, expose its sharpest footguns, showcase what your language does better, and throw down real challenges.
2. **C++ Developers**: Bring back the glory—not with nostalgia (*"we built the world in the 90s"*), but with modern C++20/23/26, benchmarks, clean architectures, and honest suggestions for how C++ must evolve.

---

## How to Participate: Raise an Issue

Do you have a roast, a challenge, a benchmark, or a proposal to make C++ better? **Open a GitHub Issue** using our structured [**Arena Issue Template**](.github/ISSUE_TEMPLATE/arena-issue.yml).

Every issue asks you to declare:
1. **What did you raise this issue for?** — The core topic, pain point, or debate.
2. **Which clan do you belong to?** — `C`, `C++`, `Rust`, `TypeScript / JavaScript`, `Python`, `Functional / Haskell`, or other.
3. **Your intent** — Are you here to **mock or challenge C++**, or here to **suggest/defend C++**?
4. **Did you research before raising this issue?** — And if so, **drop your references** (docs, RFCs, benchmarks, CVEs, Godbolt links, papers).
5. **Your Challenge or Suggestion (with love)** —
   - *Challengers:* *"Can this happen in C++?"*
   - *C++ Advocates:* *"Here is how C++ solves it—or what C++ must change to survive."*

---

## Submit a PR: Prove It in Code (Bazel Workspace)

Talk is cheap—**back up your issue with a runnable PR!** This repository is configured as a multi-language **Bazel** workspace (`MODULE.bazel` supports C++, Rust, Python, JS/TS, and more).

If you raise an issue, we strongly encourage you to open a **Pull Request** showcasing a concrete, reproducible example or benchmark:

```text
<repo-root>/<user_name>/<your_thing>/
├── BUILD.bazel
└── ... (your C++, Rust, Python, JS/TS, etc. code & tests)
```

Verify your example builds and passes locally before opening the PR:

```bash
bazel test //<user_name>/<your_thing>:all
```

---

## Ground Rules

- **Show your receipts:** Code snippets, compiler explorer (Godbolt) links, benchmarks, and references beat empty flame wars.
- **Mock the language, not the people:** Spicy technical roasts are welcome; personal attacks are not.
- **Love means honesty:** Loving C++ doesn't mean pretending nothing is broken.
