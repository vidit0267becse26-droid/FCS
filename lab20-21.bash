Lab 20–21
bash
# Experiment 20-21: Create and Manage a GitHub Repository and Synchronize Local & Remote Repositories

git branch -M main
git remote add origin https://github.com<username>/<repo-name>.git
git push -u origin main                  # Push local commits to GitHub
git pull origin main                     # Fetch and merge remote changes
git clone https://github.com<username>/<repo-name>.git # Clone existing repo
