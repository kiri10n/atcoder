# atcoder

AtCoder Contest: https://atcoder.jp/home

## C++のインストール

コンパイラは既に入っている

```bash
gcc --version
g++ --version
```

コンパイル済みのファイルを実行するために以下を実行

```bash
sudo apt update
sudo apt upgrade
sudo apt install build-essential
```

## GitHub Copilot 自動補完の無効化

設定 > GitHub > Copilot > Enabled
cppを追加してfalseにしたらc++だけ補完されなくなる

```json
  "github.copilot.enable": {
    "cpp": false,
  },
```

## インクルードの設定

macOSでは以下を`~/.zprofile`に追加

`*******`は適切に置き換える

```bash
export CPLUS_INCLUDE_PATH=$CPLUS_INCLUDE_PATH:*******/include
```

## タブ数の変更

VSCodeのsetting.jsonで以下を追記

```json
  "[cpp]": {
    "editor.tabSize": 2,
    "editor.insertSpaces": true,
  },
```
