#include<iostream>
using namespace std;



// Functions for Question 8
void inputMarks(float m[][5], int s, int q);
void printDataRow(float m[][5], int s, int q);
void printDataColumn(float m[][5], int s, int q);
float average(float m[][5], int s, int q);
float averageEach(float m[][5], int s, int q);
void MaxAndMin(float m[][5], int s, int q, float& h, float& l);

// Functios for Question 9
const int c = 10;
void Input(int M1[][c], int M2[][c],int& r1, int& r2, int& c1, int& c2);
void Print(int M1[][c], int r, int c);
void Print_Diagonals(int M1[][c], int r, int c);
bool Add(int M1[][c], int M2[][c], int M3[][c],int r1, int r2, int c1, int c2, int& r3, int& c3);
bool Subtract(int M1[][c], int M2[][c], int M3[][c],int r1, int r2, int c1, int c2,int& r3, int& c3);
bool Multiply(int M1[][c], int M2[][c],int r1, int r2, int c1, int c2);
bool Sort_Columns(int M1[][c], int r, int c);
void Spiral_Traversal(int M1[][c], int r, int c);


int main()
{
	{
		cout << "============= Problem 01 =============\n";
		// ask user for input
		int n = -1;
		while (n < 0 || n>10)
		{
			cout << "Enter Number of Rows (Max value: 10, '0' for TERMINATION): ";
			cin >> n;
		}

		for (int i = 0;i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (j >= n - i -1)
				{
					cout << " * ";
				}
				else 
				{
					cout << "   ";
				}
			}
			for (int j = 0; j < n - 1; j++)
			{
				if (j >= n - i - 1)
				{
					cout << " * ";
				}
			}
			cout << endl;
		}

	}

	
	{
		cout << "============= Problem 02 =============\n";
		int n = -1;
		while (n < 0 || n>9)
		{
			cout << "Enter Number of Rows (Max value: 9, '0' for TERMINATION): ";
			cin >> n;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (j < n - i)
				{
					cout <<" " << j + 1;
				}
				else {
					cout << "  ";
				}
			}
			for (int j = n-1; j > 0; j--)
			{
				if (j <= n - i )
				{
					cout << " "<< j;
				}
				else
				{
					cout << "  ";
				}
			}
			cout << endl;

		}
	}



	{
		cout << "============= Problem 03 =============\n";
		int n = -1;
		while (n < 0 || n>9)
		{
			cout << "Enter Number of Rows (Max value: 9, '0' for TERMINATION): ";
			cin >> n;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = n - 1; j > -1; j--)
			{
				if (j==i)
				{
					cout << "*";
				}
				else 
				{
					cout << " ";
				}
			}
			for (int j = 1; j < n; j++)
			{
				if (j == i)
				{
					cout << "*";
				}
				else
				{
					cout << " ";
				}
			}
			cout << endl;

		}
		for (int i = 1; i <= n; i++)
		{
			for (int j = 0; j < n - 1; j++)
			{
				if (j  == i )
				{
					cout << "*";
				}
				else
				{
					cout << " ";
				}
			}
			for (int j = n - 1; j > -1; j--)
			{
				if (j == i)
				{
					cout << "*";
				}
				else
				{
					cout << " ";
				}
			}
			
			cout << endl;

		}
	}
	

	{
		cout << "============= Problem 04 =============\n";
		// ask user for input
		int n = -1;
		while (n < 0 || n>10)
		{
			cout << "Enter Number of Rows (Max value: 10, '0' for TERMINATION): ";
			cin >> n;
		}

		for (int i = 0; i < n; i++)
		{
			int num = 0;
			for (int j = n; j >= 0; j--)
			{
				if (j <= i)
				{
					cout << " " << ++num << " ";
				}
				else
				{
					cout << "   ";
				}
			}
			for (int j = 0; j < n - 1; j++)
			{
				if (j < i)
				{
					cout << " " << --num << " ";
				}
			}
			num = 0;
			cout << endl;
		}
	}



	{
		cout << "============= Problem 05 =============\n";
		// ask user for input
		int n = -1;
		while (n < 0 || n>10)
		{
			cout << "Enter Number of Rows (Max value: 10, '0' for TERMINATION): ";
			cin >> n;
		}
		int num = 0;
		for (int i = 0; i < n; i++)
		{
			
			for (int j = 0; j < n; j++)
			{
				if (j <= i)
				{
					cout << " " << ++num << " ";
				}
				
			}
			cout << endl;
		}
	}




	{
		cout << "============= Problem 06 =============\n";
		// ask user for input
		int n = -1;
		while (n < 0 || n>10)
		{
			cout << "Enter Number of Rows (Max value: 10, '0' for TERMINATION): ";
			cin >> n;
		}

		for (int i = 0;i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (j >= n - i - 1)
				{
					cout << " " <<n -  j  << " ";
				}
				else
				{
					cout << "   ";
				}
			}
			for (int j = 0; j < n - 1; j++)
			{
				if (j < i)
				{
					cout << " " << j + 2 << " ";
				}
			}
			cout << endl;
		}
	}


	{
		cout << "============= Problem 07 =============\n";
		// ask user for input
		int n = -1;
		while (n < 0 || n>10 || (n % 2 == 0 && n != 0))
		{
			cout << "Enter Number of Odd Rows (Max value: 10, '0' for TERMINATION): ";
			cin >> n;
		}

		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (j == i || i + j == n - 1)
				{
					cout << "*";
				}
				else
				{
					cout << " ";
				}
			}
			cout << endl;
		}
	}


	{
		cout << "============= Problem 08 =============\n";
		const int QUIZES = 5;
		const int STUDENTS = 10;
		float MARKS[STUDENTS][QUIZES] = { 0 };

		inputMarks(MARKS, STUDENTS, QUIZES);

		printDataRow(MARKS, STUDENTS, QUIZES);

		printDataColumn(MARKS, STUDENTS, QUIZES);

		float all_avg = average(MARKS, STUDENTS, QUIZES);
		cout << "Average = " << all_avg << endl << endl << endl;


		float AVERAGE[STUDENTS] = { 0 };
		cout << "=======================================\nAVERAGE MARKS OF EACH QUIZ\n=======================================\n";
		for (int i = 0; i < QUIZES; i++)
		{
			AVERAGE[i] = averageEach(MARKS, STUDENTS, i);
			cout << "Quiz " << i + 1 << " Average =  " << AVERAGE[i] << endl;
			
		}
		cout << endl << endl;
		
		float max, min;
		MaxAndMin(MARKS, STUDENTS, QUIZES,max,min);
		cout << "Maximum Marks = " << max << endl;
		cout << "Minimum Marks = " << min << endl;
	}

	{
		cout << "============= Problem 09 =============\n";
		const int SIZE_1 = 5;
		const int SIZE_2 = 5;
		int MATRIX_1[SIZE_1][SIZE_2] = { 0 };
		int MATRIX_2[SIZE_1][SIZE_2] = { 0 };

		int M1[10][c] = { 0 };
		int M2[10][c] = { 0 };

		int r1, c1, r2, c2;

		cout << "Enter rows and columns for Matrix 1 (max 5x5): ";
		cin >> r1 >> c1;

		cout << "Enter rows and columns for Matrix 2 (max 5x5): ";
		cin >> r2 >> c2;

		Input(M1, M2, r1, r2, c1, c2);

		cout << "\n\nMATRIX 1\n";
		Print(M1, r1, c1);

		cout << "\n\nMATRIX 2\n";
		Print(M2, r2, c2);

		cout << "\n\nDiagonal MATRIX 1\n";
		Print_Diagonals(M1, r1, c1);

		
		int temp_Add[10][c] = { 0 };
		int r3, c3;

		bool checkAdd = Add(M1, M2, temp_Add, r1, r2, c1, c2, r3, c3);


		int temp_Subtract[10][c] = { 0 };
		int r4, c4;

		bool checkSub = Subtract(M1, M2, temp_Subtract, r1, r2, c1, c2, r4, c4);

		if (checkAdd) {
			cout << "\n\n--- ADDITION RESULT ---\n";
			Print(temp_Add, r3, c3);
		}
		else {
			cout << "\n\nAddition not possible (dimensions must match).\n";
		}

		if (checkSub) {
			cout << "\n\n--- SUBTRACTION RESULT ---\n";
			Print(temp_Subtract, r4, c4);
		}
		else {
			cout << "\n\nSubtraction not possible (dimensions must match).\n";
		}

		cout << "\n\n--- MULTIPLICATION RESULT ---\n";
		bool checkMul = Multiply(M1, M2, r1, r2, c1, c2);
		if (!checkMul) {
			cout << "Multiplication not possible (columns of Matrix 1 must equal rows of Matrix 2).\n";
		}


		cout << "\n\n--- SPIRAL TRAVERSAL (MATRIX 1) ---\n";
		Spiral_Traversal(M1, r1, c1);
		cout << "\n\n--- SPIRAL TRAVERSAL (MATRIX 2) ---\n";
		Spiral_Traversal(M2, r2, c2);

		Sort_Columns(M1, r1, c1);

	}
}

void inputMarks(float m[][5], int s, int q)
{
	for (int i = 0; i < s; i++)
	{
		cout << "--- Enter marks for Student " << i + 1 << " --\n";
		for (int j = 0; j < q; j++)
		{
			cout << "Quiz " << j + 1 << ": ";
			cin >> m[i][j];
			if (m[i][j] > 10 || m[i][j] < 0)
			{
				cout << "Enter Again!\n";
				j--;
			}

		}
		cout << endl << endl;
	}
}

void printDataRow(float m[][5], int s, int q)
{
	cout << "=======================================\nROW-WISE OUTPUT (Student by Student) \n=======================================\n\n";
	for (int i = 0; i < s; i++)
	{
		cout << "Student " << i + 1 << ": ";
		for (int j = 0; j < q; j++)
		{
			cout << m[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl << endl;
}


void printDataColumn(float m[][5], int s, int q)
{
	cout << "=======================================\nCOLUMN-WISE OUTPUT (Quiz by Quiz) \n=======================================\n\n";
	for (int i = 0; i < q; i++)
	{
		cout << "Quiz " << i + 1 << ": ";
		for (int j = 0; j < s; j++)
		{
			cout << m[j][i] << " ";
		}
		cout << endl;
	}
	cout << endl << endl;
}

float average(float m[][5], int s, int q)
{
	cout << "=======================================\nAVERAGE MARKS OF ALL STUDENTS\n=======================================\n";
	float sum = 0;
	for (int i = 0; i < s; i++)
	{
		for (int j = 0; j < q; j++)
		{
			sum += m[i][j];
		}
	}
	float avg = static_cast<float>(sum) / (s * q);
	return avg;
}

float averageEach(float m[][5], int s, int q)
{
	float sum = 0;
		for (int j = 0; j < s; j++)
		{
			sum += m[j][q];
		}
		float avg = static_cast<float>(sum) / (s);
		return avg;
}

void MaxAndMin(float m[][5], int s, int q, float& h, float& l)
{
	cout << "======================================= \nMAXIMUM AND MINIMUM MARKS\n\n";
	float max = m[0][0];
	float min = m[0][0];
	for (int i = 0; i < s; i++)
	{
		for (int j = 0; j < q; j++)
		{
			if (max < m[i][j])
			{
				max = m[i][j];
			}
			if (min > m[i][j])
			{
				min = m[i][j];
			}
		}
	}
	h = max;
	l = min;
	
}

// Question 9 Functions
void Input(int M1[][c], int M2[][c], int& r1, int& r2, int& c1, int& c2)
{
	cout << "---Enter Values for MATRIX 1---\n";
	for (int i = 0; i < r1; i++)
	{
		for (int j = 0; j < c1; j++) 
		{
			cout << "Enter Value for Position ( " << i << " , " << j << " ): ";
			cin >> M1[i][j];
		}
	}

	cout << "---Enter Values for MATRIX 2---\n";
	for (int i = 0; i < r2; i++)
	{
		for (int j = 0; j < c2; j++)
		{
			cout << "Enter Value for Position ( " << i << " , " << j << " ): ";
			cin >> M2[i][j];
		}
	}
}

void Print(int M1[][c], int r, int c)
{
	for (int i = 0; i < r; i++)
	{
		for (int j = 0; j < c; j++)
		{
			cout << " " << M1[i][j];
		}
		cout << endl;
	}
}
void Print_Diagonals(int M1[][c], int r, int c)
{
	
	// pattern found for upper half pyramid
	// (x, y)
	// (0, 3)  next line as can't be (0, 4)
	// (0, 2) (0 + 1, 2 + 1) = (0, 2) (1, 3) next line 
	for (int j = c - 1; j >= 0; j--)
	{
		for (int x = 0, y = j; x < r && y < c; x++, y++)
		{
			cout << M1[x][y]<<" ";
		}
		cout << endl;
	}
	// pattern found for lower half pyramid
	// (y, x)
	for (int j = 1; j < c; j++)
	{
		for (int x = 0, y = j; x < r && y < c; x++, y++)
		{
			cout << M1[y][x]<<" ";
		}
		cout << endl;
	}
}


bool Add(int M1[][c], int M2[][c], int M3[][c], int r1, int r2, int c1, int c2, int& r3, int& c3)
{
	// check condition
	if (r1 != r2 || c1 != c2)
		return false;
	r3 = r1;
	c3 = c1;
	for (int i = 0; i < r1; i++)
	{
		for (int j = 0; j < c1; j++)
		{
			M3[i][j] = M1[i][j] + M2[i][j];
		}
	}
	return true;
}


bool Subtract(int M1[][c], int M2[][c], int M3[][c], int r1, int r2, int c1, int c2, int& r3, int& c3)
{
	// check condition
	if (r1 != r2 || c1 != c2)
		return false;
	r3 = r1;
	c3 = c1;
	for (int i = 0; i < r1; i++)
	{
		for (int j = 0; j < c1; j++)
		{
			M3[i][j] = M1[i][j] - M2[i][j];
		}
	}
	return true;
}
bool Multiply(int M1[][c], int M2[][c], int r1, int r2, int c1, int c2)
{
	// check condition
	if (c1 != r2 )
		return false;
	int M3[10][c] = { 0 };
	int row = r1;
	int col = c2;
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			// we have reached the position for M3
			// sum of sub products, we need 2 more loop
			int sum = 0;
			
			for(int k = 0;k < c1 ;k++)
				{
					sum += M1[i][k] * M2[k][j];
				}
			
			M3[i][j] = sum;
		}
	}
	Print(M3, row, col);
	return true;
}


bool Sort_Columns(int M1[][c], int r, int c)
{
	for (int j = 0; j < c; j++)
	{
		bool bubbled = true;
		for (int k = 0; (k < r) && bubbled; k++) 
		{
			int bubble = 0;
			for (int i = 0; i < r - 1 - k; i++)
			{
				
				if (M1[i][j] > M1[i+1][j])
				{
					int temp = M1[i][j];
					M1[i][j] = M1[i + 1][j];
					M1[i + 1][j] = temp;
					bubble++;
				}
			}
			if (bubble == 0) bubbled = false;
		}
	}
	cout << "\n\nSORTED COLUMNS (MATRIX 1)\n";
	Print(M1, r, c);
	return true;
}


void Spiral_Traversal(int M1[][c], int r, int c)
{
	int top = 0;
	int bottom = r - 1;
	int left = 0;
	int right = c - 1;

	while (top <= bottom && left <= right)
	{
		for (int j = left; j <= right; j++)
		{
			cout << M1[top][j] << " ";
		}
		top++;
		for (int i = top; i <= bottom; i++)
		{
			cout << M1[i][right] << " ";
		}
		right--;
		if (top <= bottom)
		{
			for (int j = right; j >= left; j--)
			{
				cout << M1[bottom][j] << " ";
			}
			bottom--; 
		}
		if (left <= right)
		{
			for (int i = bottom; i >= top; i--)
			{
				cout << M1[i][left] << " ";
			}
			left++; 
		}
	}
	cout << endl;
}