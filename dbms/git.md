# Complete Git Workflow Guide – Neovim

Your setup combines four tools:

- Fugitive: Git commands and repository management inside Neovim.
- GitSigns: See changes in your code, stage/reset hunks, preview and blame.
- LazyGit: Visual Git interface for managing commits, branches, staging and more.
- Git Worktree: Work on multiple branches simultaneously without constantly switching branches.

Let's understand when to use every shortcut with practical examples.

# 1. Git Status & Fugitive

Plugin: tpope/vim-fugitive

### `<M-g>g` — Open Git Status

Opens Git status in a new tab.

Real use case: You have modified five files and want to see which files are modified, staged, deleted or untracked.

For example:

text

```text
 M lua/plugins/git.lua
 M lua/config/options.lua
 M lua/config/keymaps.lua
?? README.md
```

You can see your repository's current state and manage changes from the Fugitive interface.

When staging by hunk and a file is fully staged, put cursor on first hunk of next file vs next file name · Issue #1926 · tpope/vim-fugitive · GitHub

[github.com](<https://github.com/tpope/vim-fugitive/issues/1926?utm_source=chatgpt.com>)

### `<M-g>P` — Git Push

Uploads your local commits to the remote repository.

Real use case: You have finished a feature and committed it locally. Now you want to upload it to GitHub.

bash

```bash
git push
```

Use this when your local branch is already connected to a remote tracking branch.

### `<M-g>f` — Git Pull with Rebase

Downloads remote changes and rebases your local commits on top of them.

Real use case:

- Your teammate pushed changes to GitHub.
- You have also made local commits.
- You want to incorporate their changes without creating an unnecessary merge commit.

Equivalent command:

bash

```bash
git pull --rebase
```

Example:

Before:

text

```text
A---B---C  (remote)
     \
      D---E  (local)
```

After rebase:

text

```text
A---B---C---D'---E'
```

Your local commits are replayed on top of the latest remote commits.

### `<M-g>T` — Set Upstream Branch

Connects your local branch to a remote branch.

Real use case: You created a new local branch:

bash

```bash
git switch -c feature/dashboard
```

You want to publish it and establish its upstream branch.

Inside Fugitive, press:

text

```text
<M-g>T
```

Then enter:

bash

```bash
origin feature/dashboard
```

This runs:

bash

```bash
git push -u origin feature/dashboard
```

After that, ordinary push and pull commands know which remote branch to use.

# 2. GitSigns – Hunk Navigation

Plugin: lewis6991/gitsigns.nvim

First, understand what a hunk means.

A hunk is a group of changed lines in a file.

Suppose your original file was:

lua

```lua
local name = "John"

local age = 20

print(name)
```

You modify it:

lua

```lua
local name = "Alex"

local age = 25

print(name)
```

GitSigns can identify these modifications as separate hunks.

My Neovim Git Setup. Neogit, Gitsigns, and Diffview | by Michael Bao | Unixification | Medium

[medium.com](<https://medium.com/unixification/my-neovim-git-setup-ba918d261cb6?utm_source=chatgpt.com>)

### `]h` — Next Hunk

Moves your cursor to the next changed section.

Real use case: You modified 10 different places in a large file and want to inspect each change one by one.

Press:

text

```text
]h
```

Your cursor jumps to the next hunk.

### `[h` — Previous Hunk

Moves your cursor to the previous changed section.

Real use case: You accidentally moved past a change and want to return to the previous one.

Press:

text

```text
[h
```

### `ih` — Select Git Hunk

Selects the entire current hunk as a text object.

Works in operator-pending and visual modes.

Real use case: You want to copy or delete an entire changed section.

Examples:

vim

```vim
vih
```

Select the current hunk.

vim

```vim
yih
```

Yank (copy) the current hunk.

vim

```vim
dih
```

Delete the current hunk from your working buffer.

Important: `dih` deletes text from your buffer; it does not perform a Git reset.

# 3. GitSigns – Stage & Reset

This is one of the most useful parts of your Git setup.

Before understanding these shortcuts, understand the three Git areas:

Working Directory

Your modified files

Stage changes

Staging Area

Changes prepared for commit

Commit

Git Repository

Saved commit history

### `<M-g>s` — Stage Current Hunk

Adds the current changed hunk to the staging area.

Real use case:

You modified two different things in the same file:

lua

```lua
-- Feature 1
local username = "Alex"

-- Feature 2
local theme = "dark"
```

You only want to commit the username change right now.

Move to that hunk and press:

text

```text
<M-g>s
```

Only that hunk gets staged.

This is called partial staging.

### `<M-g>r` — Reset Current Hunk

Discards the changes in the current hunk from your working buffer.

Real use case:

You accidentally changed:

lua

```lua
local timeout = 999
```

But you actually wanted:

lua

```lua
local timeout = 30
```

Move to that hunk and press:

text

```text
<M-g>r
```

GitSigns restores that hunk to its previous Git state.

Destructive Your changes in that hunk are discarded.

### `<M-g>S` — Stage Entire File

Stages every change in the current file.

Real use case: You finished editing `keymaps.lua` and want all its modifications included in your next commit.

Press:

text

```text
<M-g>S
```

Equivalent Git command:

bash

```bash
git add keymaps.lua
```

### `<M-g>R` — Reset Entire File

Discards all unstaged changes in the current file.

Real use case: You experimented with a file, don't like the result and want to restore it to its last committed state.

Press:

text

```text
<M-g>R
```

Destructive Be careful: uncommitted modifications in that file can be permanently lost.

### `<M-g>u` — Undo Stage Hunk

Unstages the last staged hunk using GitSigns.

Real use case:

You staged a hunk but realized you don't want it included in the next commit.

Press:

text

```text
<M-g>u
```

The hunk goes back to the unstaged state.

Important: This does not delete your code changes. It only reverses staging.

### Visual Mode – Stage/Reset Selected Lines

Your configuration also supports staging and resetting a selected range.

Example:

1. Enter visual line mode with `V`.
2. Select the lines you want.
3. Press `<M-g>s` to stage the selected range.
4. Or press `<M-g>r` to reset the selected range.

Useful when you want fine-grained control over changes.

# 4. GitSigns – Preview & Diff

### `<M-g>p` — Preview Current Hunk

Displays a preview of the changes in the current hunk.

Real use case: You modified a function but don't remember exactly what the original implementation looked like.

Press:

text

```text
<M-g>p
```

GitSigns opens a preview showing the old and new versions.

my neovim setup

[kennethnym.com](<https://kennethnym.com/blog/my-neovim-setup/?utm_source=chatgpt.com>)

### `<M-g>d` — Diff Current File

Opens a diff view comparing your current file against its Git baseline.

Real use case: You changed 20 lines in a file and want to review all modifications together instead of navigating hunk by hunk.

Press:

text

```text
<M-g>d
```

You can inspect additions, deletions and modifications.

### `<M-g>D` — Diff Against Previous Version

Runs:

vim

```vim
:Gitsigns diffthis ~
```

Compares your current file against its previous Git revision (`HEAD~`).

Real use case: You want to compare your current working file against the previous commit rather than only inspecting individual hunks.

This is particularly useful for reviewing changes relative to the parent commit.

# 5. Git Blame

Git blame helps you understand who modified a particular line, when it was modified and which commit introduced it.

### `<M-g>b` — Full Git Blame in New Tab

Your corrected mapping uses Fugitive:

lua

```lua
vim.cmd("tab split")
vim.cmd("Git blame")
```

Real use case:

You are reading someone else's code and find:

lua

```lua
local timeout = 30
```

You want to know:

- Who introduced this value?
- When was it changed?
- Which commit changed it?
- What was the commit message?

Press:

text

```text
<M-g>b
```

Fugitive opens the full blame interface in a new tab.

Fugitive – a Git plugin for Vim

[kitware.com](<https://www.kitware.com/fugitive-a-git-plugin-for-vim/?utm_source=chatgpt.com>)

### `<M-g>B` — Toggle Inline Git Blame

Displays blame information at the end of the current line.

Example:

lua

```lua
local timeout = 30
-- John, 12-10-2026 • a1b2c3d
```

Real use case: You are reviewing a function and want to know who last modified each line without opening a separate blame window.

Press:

text

```text
<M-g>B
```

Press again to turn it off.

# 6. LazyGit

Plugin: kdheepak/lazygit.nvim

### `<leader>lg` — Open LazyGit

LazyGit provides a terminal-based visual interface for Git.

This open-source Linux app got me to ditch the git command

[currently.att.yahoo.com](<https://currently.att.yahoo.com/att/open-source-linux-app-got-131613666.html?utm_source=chatgpt.com>)

Real use case: You want to manage an entire Git repository without remembering individual Git commands.

You can:

- Stage and unstage files.
- Stage individual hunks and lines.
- Create commits.
- Amend commits.
- Switch branches.
- Create and delete branches.
- View commit history.
- Push and pull.
- Resolve merge conflicts.
- Manage stashes.

For example, your normal workflow might be:

1. Press `<leader>lg`.
2. Review modified files.
3. Stage the required changes.
4. Create a commit.
5. Push your branch.

Think of LazyGit as a visual Git command center.

# 7. Git Worktree

Plugin: ThePrimeagen/git-worktree.nvim

This is especially useful when working on multiple features simultaneously.

### First, understand Git Worktree

Normally, if you want to switch branches, you use:

bash

```bash
git switch feature-a
```

But what if you are working on `feature-a` and suddenly need to fix a bug in `main`?

Switching branches can be inconvenient if you have unfinished work.

Git Worktree solves this.

It allows multiple working directories connected to the same Git repository.

How Git worktrees work | Daniel Zuloaga

[zulo.dev](<https://www.zulo.dev/blog/how-git-worktrees-work?utm_source=chatgpt.com>)

Example directory structure:

text

```text
projects/
│
├── my-app/                  main branch
│
├── my-app-feature-auth/     feature/auth branch
│
└── my-app-bugfix/           bugfix/login branch
```

All three directories share the same underlying Git repository history, but each has its own working directory and checked-out branch.

### `<leader>wc` — Create Git Worktree

Creates a new worktree.

Real use case:

You are developing authentication but suddenly need to work on a payment feature.

Instead of switching branches in your current project:

1. Press `<leader>wc`.
2. Enter the new branch name.
3. Enter the worktree directory when prompted.
4. The plugin creates the worktree.

Now you can open both projects independently.

### `<leader>wl` — List Git Worktrees

Opens the Telescope worktree picker.

Real use case: You have multiple worktrees and want to switch between them quickly.

Press:

text

```text
<leader>wl
```

Then select the worktree you want.

### Worktree Telescope Picker Shortcuts

| Shortcut | Purpose |
| --- | --- |
| `Enter` | Switch to selected worktree |
| `Ctrl+d` | Delete selected worktree |
| `Ctrl+f` | Toggle force deletion |

Important: Force deletion can remove a worktree containing uncommitted changes. Use it carefully.

# 8. Practical Daily Git Workflow

Here is how all these shortcuts fit together in a real development session.

Imagine you are developing a new feature in Neovim.

1. Open Git status
   Press `<M-g>g`.
   Check your modified and untracked files.
2. Navigate changes
   Use `]h` and `[h` to move between changed sections.
3. Review modifications
   Use `<M-g>p` to preview individual hunks or `<M-g>d` to inspect the complete file diff.
4. Stage changes
   Use `<M-g>s` for individual hunks or `<M-g>S` for the entire file.
5. Review blame if needed
   Use `<M-g>B` for inline blame or `<M-g>b` for full blame.
6. Commit changes
   Open LazyGit using `<leader>lg` and create your commit.
7. Push changes
   Press `<M-g>P` inside Fugitive or push through LazyGit.
8. Get remote changes
   Use `<M-g>f` inside Fugitive to pull with rebase.

# 9. Which tool should you use?

| Task | Best tool |
| --- | --- |
| Check Git status | Fugitive |
| Push / Pull | Fugitive |
| Navigate code changes | GitSigns |
| Stage individual changes | GitSigns |
| Discard unwanted changes | GitSigns |
| Review file differences | GitSigns |
| Find who changed a line | GitSigns / Fugitive |
| Manage commits visually | LazyGit |
| Manage branches visually | LazyGit |
| Work on multiple branches simultaneously | Git Worktree |

## 10. Most Important Shortcuts to Memorize

If you are starting with this setup, prioritize these:

text

```text
<M-g>g     Git status
<M-g>f     Pull --rebase
<M-g>P     Push

]h         Next hunk
[h         Previous hunk

<M-g>s     Stage hunk
<M-g>r     Reset hunk

<M-g>S     Stage file
<M-g>R     Reset file

<M-g>p     Preview hunk
<M-g>d     Diff file

<M-g>b     Full blame
<M-g>B     Inline blame

<leader>lg Open LazyGit

<leader>wc Create worktree
<leader>wl List worktrees
```

One important distinction: `Stage` prepares changes for a commit; `Commit` saves them in local Git history; `Push` uploads those commits to the remote. They are three different operations.

That distinction is the foundation of using Git confidently.
