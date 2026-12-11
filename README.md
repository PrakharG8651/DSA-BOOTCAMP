# DSA Bootcamp

A 12-week introduction to **C++17, data structures, and algorithms**. The course is designed for beginners and combines weekly sessions, practice assignments, mentor feedback, and a hands-on project.

## Course roadmap

| Weeks | Topics |
|---|---|
| 1–4 | C++ basics, arrays, strings, Big-O, sorting and searching, prefix sums, two pointers, pointers and references, structs, STL, recursion, backtracking, linked lists |
| 5–8 | Stacks, queues, monotonic stacks, hashing, sliding windows, trees, traversals, BSTs, heaps, top-K problems, tries |
| 9–12 | Greedy algorithms, 1D and 2D dynamic programming, knapsack, LCS, LIS, BFS, DFS, topological sort, Dijkstra, DSU, MST |

The schedule moves from more frequent sessions during winter break to weekly sessions during the semester, with practice between sessions.

## Weekly assignments

- Complete one assignment each week based on the topics covered.
- Submit solutions to your **own private GitHub repository** by the announced deadline.
- Keep each assignment in a separate folder under `solutions/`.
- Mentors review submissions and provide feedback. Project milestones accompany assignments in weeks 10–12.

## Getting started

No prior programming experience is required. Install a C++17 compiler, Git, and a code editor; create a GitHub account; and wait for the official repository link and setup instructions from the mentors.

Once you have the repository URLs, create an empty **private** repository for your work and use the provided URLs in this workflow:

```bash
git clone <official-url> dsa
cd dsa
git remote rename origin upstream
git remote add origin <your-private-url>
git push -u origin main
```

Pull course updates and publish your work with:

```bash
git pull upstream main
git status
git add solutions/
git commit -m "Complete assignment 1"
git push origin main
```

Invite your mentor to your private repository through **Settings → Collaborators**. Never share passwords or access tokens, and do not publish solution forks.

## Minor project: text file compressor

Build a lossless text-file compressor using **Huffman coding**. The program should compress an input file and decompress it so the restored bytes exactly match the original. The project progresses from CLI and format design to implementation, testing, size comparisons, and a final explanation of your design choices.

## AI and academic integrity

Assignments are intended to build independent programming and problem-solving skills. For graded work, do not use AI-generated solutions, autocomplete, or AI debugging. Use documentation, class notes, examples, and mentor conceptual hints; trace your code and inspect errors when stuck. AI assistance may be used on the project under mentor guidance, but you must understand, review, test, and be able to explain every change.

## Mentors

- Abhishek Sharma
- Prakhar Gupta
- Pratik Kumar Maity

Contact a mentor for help with setup, course concepts, or assignment questions.

## Course material

See [`Introduction.pdf`](Introduction.pdf) for the full course introduction, schedule, GitHub workflow, AI policy, and project overview.
