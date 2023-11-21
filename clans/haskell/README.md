# Functional / Haskell Clan

`rules_haskell` is declared in [MODULE.bazel](../../MODULE.bazel).

To add Haskell challenges here:
1. Ensure GHC is available (or configure the `haskell_toolchains` extension in `MODULE.bazel`).
2. Add a `BUILD.bazel` using `haskell_binary` / `haskell_test` from `@rules_haskell//haskell:defs.bzl`.
