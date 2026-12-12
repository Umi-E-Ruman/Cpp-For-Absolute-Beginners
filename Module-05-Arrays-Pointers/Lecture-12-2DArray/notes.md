---

## 2. `Module-05-Arrays-Pointers/Lecture-12-2DArray/notes.md`

```markdown
# Lecture 12: 2D Arrays in C++

A two-dimensional (2D) array organizes data in rows and columns, making it ideal for grids, tables, and matrices.

## 📐 Key Concepts
- **Row & Column Indexing:** Elements are accessed using two indices: `matrix[row][col]`.
- **Nested Loops:** An outer loop typically iterates over rows while an inner loop iterates over columns.
- **Memory Layout:** Elements are stored contiguously in memory, so understanding row and column bounds is essential.

## 💻 Example (2D Matrix Traversal)
```cpp
#include <iostream>
using namespace std;

int main() {
    int grid[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 3; c++) {
            cout << grid[r][c] << " ";
        }
        cout << endl;
    }
    return 0;
}
