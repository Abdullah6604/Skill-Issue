#include<iostream>
using namespace std;

int SumArr(int A[][10], int r1, int c1, int r2, int c2)
{
	int sum = 0;
	for (int i = r1; i < r2 + 1; i++)
	{
		for (int j = c1; j < c2 + 1; j++) 
		{
			sum += A[i][j];
		}
	}
	return sum;
}
void floodFill(int grid[][10], int R, int C, int n, int m, int startR, int startC)
{
	if (startR < 0 || startR >= n || startC < 0 || startC >= m || grid[startR][startC] == 0)
	{
		return;
	}

	const int QSZ = 100;
	int qRow[QSZ];
	int qCol[QSZ];
	int front = 0;
	int back = 0;

	grid[startR][startC] = 0;
	qRow[back] = startR;
	qCol[back] = startC;
	back++;

	while (front < back)
	{
		int currR = qRow[front];
		int currC = qCol[front];
		front++;

		// Up
		if (currR - 1 >= 0 && grid[currR - 1][currC] == 1)
		{
			grid[currR - 1][currC] = 0;
			qRow[back] = currR - 1;
			qCol[back] = currC;
			back++;
		}

		// Down
		if (currR + 1 < n && grid[currR + 1][currC] == 1)
		{
			grid[currR + 1][currC] = 0;
			qRow[back] = currR + 1;
			qCol[back] = currC;
			back++;
		}

		// Left
		if (currC - 1 >= 0 && grid[currR][currC - 1] == 1)
		{
			grid[currR][currC - 1] = 0;
			qRow[back] = currR;
			qCol[back] = currC - 1;
			back++;
		}

		// Right
		if (currC + 1 < m && grid[currR][currC + 1] == 1)
		{
			grid[currR][currC + 1] = 0;
			qRow[back] = currR;
			qCol[back] = currC + 1;
			back++;
		}
	}
}


void printPath(int path[], int len)
{
	for (int i = 0; i < len; i++)
	{
		if (i > 0)
		{
			cout << " -> ";
		}

		if (path[i] == 0)
		{
			cout << "Down";
		}
		else if (path[i] == 1)
		{
			cout << "Right";
		}
		else if (path[i] == 2)
		{
			cout << "Up";
		}
		else
		{
			cout << "Left";
		}
	}
	cout << "\n";
}

void findPaths(int grid[][10], bool visited[][10], int R, int C, int n, int m,
	int currR, int currC, int path[], int len, int& pathCount)
{
	// eaching the destination= print this path and stop
	if (currR == n - 1 && currC == m - 1)
	{
		printPath(path, len);
		pathCount++;
		return;
	}

	// Directions: 0 = Down, 1 = Right, 2 = Up, 3 = Left
	const int dRow[4] = { 1, 0, -1, 0 };
	const int dCol[4] = { 0, 1, 0, -1 };

	visited[currR][currC] = true;

	for (int d = 0; d < 4; d++)
	{
		int nextR = currR + dRow[d];
		int nextC = currC + dCol[d];

		if (nextR >= 0 && nextR < n && nextC >= 0 && nextC < m &&
			grid[nextR][nextC] == 1 && !visited[nextR][nextC])
		{
			path[len] = d;
			findPaths(grid, visited, R, C, n, m, nextR, nextC, path, len + 1, pathCount);
		}
	}

	visited[currR][currC] = false; 
}

int main()
{
	cout << "================ PROBLEM NO 1 ================\n";
	{
		const int N = 10;
		const int M = 10;
		int A[N][M] = { 0 };

		const int P = 10;
		const int Q = 10;
		int B[P][Q] = { 0 };

		int n = 0, m = 0;
		cout << "Enter row of matrix A(from 2 to 10) = ";
		cin >> n;
		while (n < 2 || n > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> n;
		}

		cout << "Enter column of matrix A(from 2 to 10) = ";
		cin >> m;
		while (m < 2 || m > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> m;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				cin >> A[i][j];
			}
			cout << endl;
		}
		
		int p = 0, q = 0;
		cout << "Enter row of matrix B(from 2 to 10) = ";
		cin >> p;
		cout << "Enter column of matrix B(from 2 to 10) = ";
		cin >> q;
		for (int i = 0; i < p; i++)
		{
			for (int j = 0; j < q; j++)
			{
				cin >> B[i][j];
			}
			cout << endl;
		}

		int r = 0, c = 0;
		bool check = false;

		// checking if B is a sub matrix or not
		if (p > n)
		{
			cout << "\n\nMatrix B row size is bigger than that of Matrix A\n";
		}
		else if (q > m)
		{
			cout << "\n\nMatrix B column size is bigger than that of Matrix A\n";
		}

		// using a loop check whether Matrix B exist or not
		else {

			for (int i = 0; i < n - p + 1 && !check; i++)
			{
				for (int j = 0; j < m - q + 1 && !check; j++)
				{
					check = true;
					for (int k = 0; k < p; k++)
					{
						for (int l = 0; l < q && check; l++)
						{
							if (A[i + k][j + l] != B[k][l])
							{
								check = false;
							}
						}
						if (check)
						{
							r = i;
							c = j;
						}
					}

				}
			}
		}
		if (check) cout << "\n\nSubmatrix found at Row " << r << ", Column " << c << endl;
		else if (!check || p > n || q > m) cout << "\n\nSubmatrix not found\n";


	}
	 

	cout << "\n\n================ PROBLEM NO 2 ================\n";
	{
		const int N = 10;
		int A[N][N] = { 0 };

		int n = 0;
		cout << "Enter n of square matrix A(from 2 to 10) = ";
		cin >> n;
		while (n < 2 || n > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> n;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				cin >> A[i][j];
			}
			cout << endl;
		}

		int k = 0;
		cout << "Enter number for rotation(from 1 to n): ";
		cin >> k;


		/*for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				cout << "(" << i << " , " << j << ")";

			}
			cout << endl;
		}*/

		for (int l = 0; l < (k % 4); l++)
		{
			for (int i = 0; i < n; i++)
			{
				for (int j = 0; j < n - i; j++)
				{
					int temp = A[j][i];
					A[j][i] = A[i][j];
					A[i][j] = temp;

				}
			}
			for (int i = 0; i < (n / 2); i++)
			{
				for (int j = 0; j < n; j++)
				{
					int temp = A[n - 1 - i][j];
					A[n - 1 - i][j] = A[i][j];
					A[i][j] = temp;

				}
			}
		}
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++) 
			{
				cout << A[i][j]<<" ";
			}
			cout << endl;
		}

	}
	cout << "\n\n================ PROBLEM NO 3 ================\n";
	{
		const int N = 10;
		const int M = 10;
		int A[N][M] = { 0 };
		int n = 0, m = 0;
		cout << "Enter row of matrix A(from 2 to 10) = ";
		cin >> n;
		while (n < 2 || n > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> n;
		}

		cout << "Enter column of matrix A(from 2 to 10) = ";
		cin >> m;
		while (m < 2 || m > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> m;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				cin >> A[i][j];
			}
			cout << endl;
		}

		int top = 0, left = 0, bottom = n - 1, right = m - 1;
		cout << "\n\n";
		while (top <= bottom && left <= right)
		{
			// printing from left to right
			for (int i = left; i <= right; i++)
			{
				cout << A[top][i]<<" ";
			}
			top++;
			// printing from top to bottom
			for (int i = top; i <= bottom; i++)
			{
				cout << A[i][right] << " ";
			}
			right--;
			// printing from right to left
			for (int i = right; (i >= left) && (top <= bottom); i--)
			{
				cout << A[bottom][i] << " ";
			}
			bottom--;
			// printing from bottom to top
			for (int i = bottom; (i >= top) && (left <= right); i--)
			{
				cout << A[i][left] << " ";
			}
			left++;
		}

		
	}
	
	cout << "\n\n================ PROBLEM NO 4 ================\n";
	{
		const int N = 10;
		const int M = 10;
		int A[N][M] = { 0 };
		int n = 0, m = 0;
		cout << "Enter row of matrix A(from 2 to 10) = ";
		cin >> n;
		while (n < 2 || n > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> n;
		}
		cout << "Enter column of matrix A(from 2 to 10) = ";
		cin >> m;
		while (m < 2 || m > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> m;
		}
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				cin >> A[i][j];
			}
			cout << endl;
		}

		int sum = 0;
		int bestSum = sum;
		int T_row = 0, L_col = 0;
		int B_row = 0, R_col = 0;
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				for (int k = i; k < n; k++)
				{
					for (int l = j; l < m; l++)
					{
						sum = SumArr(A, i, j, k, l);
						if (bestSum < sum) // supposing that if there 2 max, consider the first one
						{
							bestSum = sum;
							T_row = i, L_col = j;
							B_row = k, R_col = l;
						}
					}
				}

			}
		}

		cout << "\n\nMaximum Sum: " << bestSum << endl
			<< "Top-left Coordinate: (" << T_row << ", " << L_col << ")\n"
			<< "Bottom-right Coordinate: (" << B_row << ", " << R_col << ")\n";

	}
	cout << "\n\n================ PROBLEM NO 5 ================\n";
	{
		const int N = 10;
		const int M = 11;
		char A[N][M] = { 0 };

		int n = 0, m = 0;
		cout << "Enter row of matrix A(from 2 to 10) = ";
		cin >> n;
		while (n < 2 || n > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> n;
		}

		cout << "Enter col of matrix A(from 2 to 10) = ";
		cin >> m;
		while (m < 2 || m > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> m;
		}


		cout << "Enter grid characters:\n";
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				cin >> A[i][j];
			}
		}

		cin.ignore(1000, '\n');
		char tar[M];
		int size = 0;

		while (true)
		{
			cout << "\nEnter the word: ";
			cin.getline(tar, M);

			size = 0;

			while (size < M - 1 && tar[size] != '\0')
			{
				size++;
			}

			tar[size] = '\0';

			if (size > 0 && !(size > n && size > m))
			{
				break;
			}

			cout << "Invalid word length for grid! ";
		}

		bool found = false;
		int ansRow = 0, ansCol = 0;
		int dirCode = 0; // for 8 directions

		for (int r = 0; r < n && !found; r++)
		{
			for (int c = 0; c < m && !found; c++)
			{
				// 1. Left to Right
				if (c + size - 1 < m)
				{
					bool ok = true;
					for (int k = 0; k < size; k++)
					{
						if (A[r][c + k] != tar[k])
						{
							ok = false;
							break;
						}
					}
					if (ok)
					{
						found = true;
						ansRow = r;
						ansCol = c;
						dirCode = 1;
					}
				}

				// 2. Right to Left
				if (!found && c - (size - 1) >= 0)
				{
					bool ok = true;
					for (int k = 0; k < size; k++)
					{
						if (A[r][c - k] != tar[k])
						{
							ok = false;
							break;
						}
					}
					if (ok)
					{
						found = true;
						ansRow = r;
						ansCol = c;
						dirCode = 2;
					}
				}

				// 3. Top to Bottom
				if (!found && r + size - 1 < n)
				{
					bool ok = true;
					for (int k = 0; k < size; k++)
					{
						if (A[r + k][c] != tar[k])
						{
							ok = false;
							break;
						}
					}
					if (ok)
					{
						found = true;
						ansRow = r;
						ansCol = c;
						dirCode = 3;
					}
				}

				// 4. Bottom to Top
				if (!found && r - (size - 1) >= 0)
				{
					bool ok = true;
					for (int k = 0; k < size; k++)
					{
						if (A[r - k][c] != tar[k])
						{
							ok = false;
							break;
						}
					}
					if (ok)
					{
						found = true;
						ansRow = r;
						ansCol = c;
						dirCode = 4;
					}
				}

				// 5. Diagonal Down-Right
				if (!found && r + size - 1 < n && c + size - 1 < m)
				{
					bool ok = true;
					for (int k = 0; k < size; k++)
					{
						if (A[r + k][c + k] != tar[k])
						{
							ok = false;
							break;
						}
					}
					if (ok)
					{
						found = true;
						ansRow = r;
						ansCol = c;
						dirCode = 5;
					}
				}

				// 6. diagonal down-left
				if (!found && r + size - 1 < n && c - (size - 1) >= 0)
				{
					bool ok = true;
					for (int k = 0; k < size; k++)
					{
						if (A[r + k][c - k] != tar[k])
						{
							ok = false;
							break;
						}
					}
					if (ok)
					{
						found = true;
						ansRow = r;
						ansCol = c;
						dirCode = 7;
					}
				}

				// 7. diagonal Up-right
				if (!found && r - (size - 1) >= 0 && c + size - 1 < m)
				{
					bool ok = true;
					for (int k = 0; k < size; k++)
					{
						if (A[r - k][c + k] != tar[k])
						{
							ok = false;
							break;
						}
					}
					if (ok)
					{
						found = true;
						ansRow = r;
						ansCol = c;
						dirCode = 7;
					}
				}

				// 8. diagonal Up-left
				if (!found && r - (size - 1) >= 0 && c - (size - 1) >= 0)
				{
					bool ok = true;
					for (int k = 0; k < size; k++)
					{
						if (A[r - k][c - k] != tar[k])
						{
							ok = false;
							break;
						}
					}
					if (ok)
					{
						found = true;
						ansRow = r;
						ansCol = c;
						dirCode = 8;
					}
				}
			}
		}

		if (found)
		{
			cout << "Word found at Row " << ansRow << ", Column " << ansCol << "\n";
			cout << "Direction: ";
			if (dirCode == 1) cout << "Left to Right";
			else if (dirCode == 2) cout << "Right to Left";
			else if (dirCode == 3) cout << "Top to Bottom";
			else if (dirCode == 4) cout << "Bottom to Top";
			else if (dirCode == 5) cout << "Diagonal Down-Right";
			else if (dirCode == 6) cout << "Diagonal Down-Left";
			else if (dirCode == 7) cout << "Diagonal Up-Right";
			else if (dirCode == 8) cout << "Diagonal Up-Left";
			cout << "\n";
		}
		else
		{
			cout << "Not Found\n";
		}
	}
	cout << "\n\n================ PROBLEM NO 6 ================\n";
	{
		const int N = 10;
		const int M = 11;
		char A[N][M] = { 0 };

		int n = 0, m = 0;
		cout << "Enter row of matrix A(from 2 to 10) = ";
		cin >> n;
		while (n < 2 || n > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> n;
		}

		cout << "Enter col of matrix A(from 2 to 10) = ";
		cin >> m;
		while (m < 2 || m > 10)
		{
			cout << "Enter Valid Number!: ";
			cin >> m;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				cin >> A[i][j];
			}
		}

		int k = 0;
		cout << "Enter number of words: ";
		cin >> k;
		while (k < 1 || k > 50)
		{
			cout << "Enter Valid Number!: ";
			cin >> k;
		}

		const int MAX_W = 50;
		char tar[MAX_W][M];
		int wordSize[MAX_W] = { 0 };

		cin.ignore(1000, '\n');

		for (int w = 0; w < k; w++)
		{
			cout << "\nEnter the word: ";
			cin.getline(tar[w], M);

			int size = 0;
			while (size < M - 1 && tar[w][size] != '\0')
			{
				size++;
			}
			tar[w][size] = '\0';
			wordSize[w] = size;
		}

		for (int w = 0; w < k; w++)
		{
			int size = wordSize[w];
			bool found = false;

			if (size > 0 && !(size > n && size > m))
			{
				for (int r = 0; r < n && !found; r++)
				{
					for (int c = 0; c < m && !found; c++)
					{
						// 1. Left to Right
						if (c + size - 1 < m)
						{
							bool ok = true;
							for (int step = 0; step < size; step++)
							{
								if (A[r][c + step] != tar[w][step]) { ok = false; break; }
							}
							if (ok) found = true;
						}

						// 2. Right to Left
						if (!found && c - (size - 1) >= 0)
						{
							bool ok = true;
							for (int step = 0; step < size; step++)
							{
								if (A[r][c - step] != tar[w][step]) { ok = false; break; }
							}
							if (ok) found = true;
						}

						// 3. Top to Bottom
						if (!found && r + size - 1 < n)
						{
							bool ok = true;
							for (int step = 0; step < size; step++)
							{
								if (A[r + step][c] != tar[w][step]) { ok = false; break; }
							}
							if (ok) found = true;
						}

						// 4. Bottom to Top
						if (!found && r - (size - 1) >= 0)
						{
							bool ok = true;
							for (int step = 0; step < size; step++)
							{
								if (A[r - step][c] != tar[w][step]) { ok = false; break; }
							}
							if (ok) found = true;
						}

						// 5. Diagonal Down-Right
						if (!found && r + size - 1 < n && c + size - 1 < m)
						{
							bool ok = true;
							for (int step = 0; step < size; step++)
							{
								if (A[r + step][c + step] != tar[w][step]) { ok = false; break; }
							}
							if (ok) found = true;
						}

						// 6. Diagonal Down-Left
						if (!found && r + size - 1 < n && c - (size - 1) >= 0)
						{
							bool ok = true;
							for (int step = 0; step < size; step++)
							{
								if (A[r + step][c - step] != tar[w][step]) { ok = false; break; }
							}
							if (ok) found = true;
						}

						// 7. Diagonal Up-Right
						if (!found && r - (size - 1) >= 0 && c + size - 1 < m)
						{
							bool ok = true;
							for (int step = 0; step < size; step++)
							{
								if (A[r - step][c + step] != tar[w][step]) { ok = false; break; }
							}
							if (ok) found = true;
						}

						// 8. Diagonal Up-Left
						if (!found && r - (size - 1) >= 0 && c - (size - 1) >= 0)
						{
							bool ok = true;
							for (int step = 0; step < size; step++)
							{
								if (A[r - step][c - step] != tar[w][step]) { ok = false; break; }
							}
							if (ok) found = true;
						}
					}
				}
			}

			if (found)
			{
				cout << "Found\n";
			}
			else
			{
				cout << "Not Found\n";
			}
		}
	}
	cout << "\n\n================ PROBLEM NO 7 ================\n";
	{
		const int R = 10;
		const int C = 10;
		int grid[R][C] = { 0 };
		int n = 0, m = 0;

		cout << "Enter rows and columns (from 2 to 10): ";
		cin >> n >> m;
		while (n < 2 || n > R || m < 2 || m > C)
		{
			cout << "Enter valid rows and columns (from 2 to 10): ";
			cin >> n >> m;
		}

		cout << "Enter binary grid (0s and 1s):\n";
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				cin >> grid[i][j];
			}
		}

		int groupCount = 0;
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				if (grid[i][j] == 1)
				{
					groupCount++;
					floodFill(grid, R, C, n, m, i, j);
				}
			}
		}

		cout <<"Number of connected groups: "<< groupCount << "\n";

	}

	cout << "\n\n================ PROBLEM NO 8 ================\n";
	{
		const int R = 10;
		const int C = 10;
		int grid[R][C] = { 0 };
		bool visited[R][C] = { false };
		int path[R * C] = { 0 };
		int n = 0, m = 0;
		int pathCount = 0;

		cin >> n >> m;
		while (n < 2 || n > R || m < 2 || m > C)
		{
			cout << "Enter valid rows and columns (from 2 to 10): ";
			cin >> n >> m;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				cin >> grid[i][j];
			}
		}

		if (grid[0][0] == 0 || grid[n - 1][m - 1] == 0)
		{
			cout << "No Path Found\n";
			return 0;
		}

		cout << "All possible paths:\n";
		findPaths(grid, visited, R, C, n, m, 0, 0, path, 0, pathCount);

		if (pathCount == 0)
		{
			cout << "No Path Found\n";
		}

	}
}