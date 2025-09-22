# 📚 Daily Git Workflow for C Programming Repository

## 🛠️ Initial Setup (One-time only)

### 1. Install Git
- Download from: https://git-scm.com/download/win
- Install with default settings
- Restart VS Code/Terminal

### 2. Configure Git (First time)
```bash
git config --global user.name "Your Name"
git config --global user.email "your.email@example.com"
```

### 3. Initialize Repository
```bash
git init
git add .
git commit -m "Initial commit: C Programming Learning Repository"
```

### 4. Connect to GitHub
```bash
# Create repository on github.com first, then:
git remote add origin https://github.com/yourusername/C-Programming-Learning.git
git branch -M main
git push -u origin main
```

---

## 🔄 Daily Workflow Commands

### **Step 1: Check Status**
```bash
git status
```
*Shows what files have been modified, added, or deleted*

### **Step 2: Add Changes**
```bash
# Add all changes
git add .

# Or add specific files
git add filename.c
git add "folder name/file.c"
```

### **Step 3: Commit Changes**
```bash
git commit -m "Your commit message here"
```

**Good commit message examples:**
- `"Add: new sorting algorithms in 05_Arrays"`
- `"Fix: syntax error in Q3_Largest_2numbers.c"`
- `"Update: documentation for if-else scenarios"`
- `"Add: new project - Calculator application"`

### **Step 4: Push to GitHub**
```bash
git push origin main
```

---

## 📝 Example Daily Session

```bash
# Morning: Check what's changed since yesterday
git status

# Add your new C programs and modifications
git add .

# Commit with descriptive message
git commit -m "Add: functions examples and fix loop documentation"

# Push to GitHub
git push origin main
```

---

## 🚨 Common Issues & Solutions

### Problem: Git not recognized
**Solution:** Install Git from git-scm.com and restart terminal

### Problem: Authentication failed
**Solution:** Use GitHub Personal Access Token instead of password

### Problem: Files not uploading
**Solution:** Check git status, ensure files are added with `git add .`

### Problem: Merge conflicts
**Solution:** 
```bash
git pull origin main  # Get latest changes first
# Resolve conflicts manually
git add .
git commit -m "Resolve merge conflicts"
git push origin main
```

---

## 🎯 Quick Reference

| Command | Purpose |
|---------|---------|
| `git status` | Check what files changed |
| `git add .` | Stage all changes |
| `git add filename` | Stage specific file |
| `git commit -m "message"` | Save changes with message |
| `git push origin main` | Upload to GitHub |
| `git pull origin main` | Download latest changes |
| `git log --oneline` | View commit history |

---

## 💡 Pro Tips

1. **Commit often** - Small, frequent commits are better than large ones
2. **Use clear messages** - Future you will thank you
3. **Pull before push** - Always get latest changes first if working from multiple devices
4. **Backup important work** - GitHub serves as your backup too!

---

**Happy Coding & Version Control! 🚀**