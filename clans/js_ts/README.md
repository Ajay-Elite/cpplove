# JavaScript / TypeScript Clan

`aspect_rules_js` and `aspect_rules_ts` are declared in [MODULE.bazel](../../MODULE.bazel).

To add TypeScript/JavaScript challenges here:
1. Add a `package.json` and `pnpm-lock.yaml` (wired via `npm_translate_lock` in `MODULE.bazel`).
2. Add a `tsconfig.json` and `BUILD.bazel` using `ts_project` / `js_binary` / `js_test`.
