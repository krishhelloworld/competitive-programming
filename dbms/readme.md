# NEOVIM MOTIONS-;

- ctrl + p -> too look into files of folder
- ctrl+r to refresh the directory when a new file is added to the directory

## Resizing a Pane-;
- `:only` the only pane you want in the neovim
- `resize 15 `[resize the split panes]
- `vertical resize 15 `[resize the split panes]
- `:sp      `[for horizontal split]
- `ctrl+w_ or ctrl+w+= or ctrl+w+|` [also to resize the pane equally]

## Pining a file -;

|Shortcut  |Action|
|--|--|
|Space + a | 📌 Pin current file|
|Space + e | Open Harpoon file menu|
|Space + 1 | Open file #1|
|Space + 2 | Open file #2|
|Space + 3 | Open file #3|
|Space + 4 | Open file #4|
|Space + A | 📁 Pin current folder/repo|
|Space + p | Open pinned projects|
|Space + P | Delete pinned project|
## Explorer-;

| Feature  Key | What it does |
|--|--|
| 📁 Open file explorer |<leader>ee  Opens Mini Files|
| 📁 Open current file in explorer| <leader>ef  Opens Mini Files and jumps to your current file|
| 📂 Enter directory/file| <Enter>  Enter directory or open file|
| 📂 Enter directory/file| <L>  Same, alternative|
| ⬅️ Go out  <->  Go to parent directory|
| ⬅️ Go out| <H>  Alternative parent-directory key|


## Surrounds-;

| Feature  Key | What it does |
|--|--|
| ✨ Add surround |<sa>  Add (), [], {}, quotes, etc.|
| 🗑 Delete surround |<ds>  Delete surrounding characters|
| 🔄 Replace surround| <ca>  Change one surrounding pair to another|
| 🔎 Find surround| <sf>  Find surrounding characters to the right|
| 🔎 Find left surround |<sF>  Find surrounding characters to the left|
| 👁 Highlight surround| <sh>  Highlight a surrounding pair|
| 🔧 Update surround lines| <sn>  Change number of lines affected|
| 🧹 Remove whitespace |<leader>cw  Removes trailing whitespace|
| ➡️ Join |<sj>  Join/simplify arguments or structures|
| ⬇️ Split |<sk>  Split arguments/structures onto separate lines|


---
## Sessions-;

``````js
<leader>ss  Save current directory's session
<leader>sr  Restore session for current directory
<leader>sf  Search/select saved sessions
<leader>sd  Delete a session

``````
- AutoSession delete to delete the current session
---
## GIT-;

### 1\. Git Status & Fugitive

| Shortcut | Action |
| --- | --- |
| `<M-g>g` | Open Git Status in a new tab |
| `<M-g>P` | Git Push |
| `<M-g>f` | Git Pull with Rebase |
| `<M-g>T` | Set Upstream Branch |

**Note:** Push, Pull and Upstream shortcuts work inside the Fugitive window.

### 2\. GitSigns – Hunk Navigation

| Shortcut | Action |
| --- | --- |
| `]h` | Next Git hunk |
| `[h` | Previous Git hunk |
| `ih` | Select Git hunk (operator / visual mode) |

### 3\. GitSigns – Stage & Reset

| Shortcut | Action |
| --- | --- |
| `<M-g>s` | Stage current hunk |
| `<M-g>r` | Reset current hunk |
| `<M-g>S` | Stage entire file |
| `<M-g>R` | Reset entire file |
| `<M-g>u` | Undo staging current hunk |

**Visual Mode:**

- `<M-g>s` – Stage selected lines/hunk.
- `<M-g>r` – Reset selected lines/hunk.

### 4\. GitSigns – Preview & Diff

| Shortcut | Action |
| --- | --- |
| `<M-g>p` | Preview current hunk |
| `<M-g>d` | Diff current file |
| `<M-g>D` | Diff against previous version (`~`) |

### 5\. Git Blame

| Shortcut | Action |
| --- | --- |
| `<M-g>b` | Show full Git blame in a new tab (Fugitive) |
| `<M-g>B` | Toggle inline Git blame (GitSigns) |

### 6\. LazyGit

| Shortcut | Action |
| --- | --- |
| `<leader>lg` | Open LazyGit |

**Note:** The `lazygit.nvim` plugin is enabled in the supplied configuration. It loads on demand when the `LazyGit` command or shortcut is invoked.

### 7\. Git Worktree

| Shortcut | Action |
| --- | --- |
| `<leader>wl` | List Git worktrees |
| `<leader>wc` | Create Git worktree |

### Worktree Telescope Picker

| Shortcut | Action |
| --- | --- |
| `Enter` | Switch to selected worktree |
| `Ctrl + d` | Delete selected worktree |
| `Ctrl + f` | Toggle force deletion |

---

**Plugins Used:**

- `tpope/vim-fugitive` – Git commands, status and full blame.
- `lewis6991/gitsigns.nvim` – Hunk navigation, staging, resetting, diff and inline blame.
- `kdheepak/lazygit.nvim` – LazyGit integration.
- `ThePrimeagen/git-worktree.nvim` – Git worktree management.
- `nvim-telescope/telescope.nvim` – Worktree picker.

Important: Your current configuration uses `<M-g>` (Alt+g), not `<leader>g`. Also, the LazyGit plugin has `enabled = true` in the configuration you supplied.

You can copy this into a file named `NEOVIM_GIT_SHORTCUTS.md` in your Neovim configuration folder.
``````js
<M-g>g       Git status / Fugitive
<M-g>P       Push
<M-g>f       Pull --rebase
<M-g>T       Set upstream branch

────────────────────────────
Changes
────────────────────────────
]h            Next hunk
[h            Previous hunk
────────────────────────────
<M-g>s       Stage hunk
<M-g>r       Reset hunk

<M-g>S       Stage file
<M-g>R       Reset file
<M-g>u       Undo stage hunk

<M-g>p       Preview hunk
<M-g>d       Diff file
<M-g>D       Diff against previous version

ih            Select Git hunk

────────────────────────────
Blame
────────────────────────────
<M-g>b       Full Git blame (new tab)
<M-g>B       Toggle inline blame

────────────────────────────
LazyGit
────────────────────────────
<leader>lg    Open LazyGit

────────────────────────────
Worktrees
────────────────────────────
<leader>wl    List / switch worktrees
<leader>wc    Create worktree
``````

---
## STOPWATCH-;
so we have stopwatch to see the timer that we going to waste 
- leader sr,leader sw


---
## COMMNADS-;(copying ,deleting ,renaming a file )
- `:%y` -> to copy all line of code without changing the cursor position
- `:call delete(expand('%')) | bdelete!`   -> delete a file
- `:saveas kg.py` - rename a file
``````
HINT-> give one line after each logic part why ?? to do -> yap,dap,etc
``````

---
## copy or move easily multiple lines-;
- **use shift+v to select and then press j to selected the line and then press Shift+J to move it up and down**
- 
- `:t+2,t-2`->to copy the line on 2 above position or down
- `:m+2,m-2 `-> to cut and paste the line 2 above or down
- for multiple line you to hvae to select using 'V' and then do :t+3
- if copy it multiple times there use yy 3p (after doing t-4)
- `m$`-> to move the line at the end of the current file
- `m0`-> to move the line at the start tof the current file

- To `copy the line located 7 lines` below your current cursor position in Neovim, use the command-line copy command:
:+7t.

- So if you want to copy the `17th–20th lines relative` to your current line, adjust the signs depending on whether those lines are above or below you.
:.-17,.-14t.

---
## ipynb notebooks-;
jupyter notebook shortcut keys 
NO CAPSLOCK OR SHIFT REQUIRED WRITE A-> a

``````
Shift + Enter     Run cell + go next
Ctrl + Enter      Run cell + stay
Alt + Enter       Run cell + create new cell
Esc               Command mode
Enter             Edit mode
A                 New cell above
B                 New cell below
D D               Delete cell
Y                 Code cell
M                 Markdown cell
C                 Copy cell
X                 Cut cell
V                 Paste cell
Z                 Undo cell deletion
I I               Interrupt kernel
0 0               Restart kernel

Ctrl + Shift + P  Command Palette

``````

---
## REPLACE THE WORDS-;
` :%s/, /,/ `->first occurrence per line.
`:%s/, /,/g `-> all occurrences per line.

---
## see the image of folders 
 wezterm imgcat C:\Users\gupta\Downloads\80s.jpg

---
## side todo tasks -;
set norelativenumber — hides relative line numbers.
set signcolumn=no — removes the sign column too.

---
## navigating the folders -;
- ![shift+h and shift+l to navigate in files](assets/navigating_the_files.png){width=70}||ImageRow -12||
- q to close the explorer

---
## Markdown

### folding/unfolding in the markdown-;
- za, zM, zR, zc, and zo.

- [_**i want to fold everything except the current heading-;**_]
Use zMzv as a quick attempt:
- zM — close all folds.
- zv — open enough folds to reveal the cursor line.

### Configuring in markdown or code-;
- leader tt tell you about incomplete takss
- leader pt tell you about the all issues with the code
- leader pT will tell you urgent fixes

----
## find buffers/file-words grep/defintion-;
- leader sf to find some file
- leader sg to find words
- leader bb to browse buffers 
- leader pws to get the selected or cursor word to find in folder where this is present
### find defintion-;
- <leader>fg -> serach text
- <leader>fr -> search directories
- <leader>ff -> search the files

| Key              | What it does                 |
| ---------------- | ---------------------------- |
| `gd`             | Go to definition             |
| `gD`             | Go to declaration            |
| `gr` / your `gR` | Find references              |
| `gi`             | Go to implementation         |
| `K`              | Show documentation/type info |
| `<leader>rn`     | Rename symbol                |

---
## MULTIPLE CURSOR-;
| Shortcut            | Action|
|--|--|
|Ctrli + Left Click   | Add/remove cursor at mouse position|
|Ctrl + J            | Add cursor below|
|Ctrl + K            | Add cursor above|
|Ctrl + Enter       |  Add/remove cursor at current position|
|Space + iM          |  Add cursors to selected visual lines|
|Space + A          |  Add cursors to all matches of word under cursor|
|Space +i Shift + A  |  Add matches in previous visual area|
|Space + D          |  Add cursor and jump to next matching word|
|Space + Shift + D   |  Jump to next matching word|
|Space +i L            |         Lock virtual cursors|
|Escthi i                 |                  Exit multiple-cursor mode|
`ctrl+j,space+l,(movement) (cursor)-> ctrl+j+space+l then press space+l (press i ,a,x )->start writing`
 so we have leader yh-> to see the copy paste before register

