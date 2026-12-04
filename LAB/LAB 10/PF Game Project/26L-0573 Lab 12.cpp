//
//#include <iostream>
//#include <fstream> //include library for file reading and writing
//using namespace std;
//
//
//double CalculateGPA()
//{
//	ifstream fin;
//	fin.open("grade.txt"); // opening the file
//
//	if (!fin) {
//		cout << "Error: grade.txt not found!" << endl;
//		return 0.0;
//	}
//
//	char grades[3];
//	double gpa;
//	int creditHour;
//
//	double totaWeightedGrade = 0.0;
//	int totalCreditHour = 0;
//
//	// for printing the file
//
//	cout << "Grade\tGrade Points\tCredit Hours" << endl;
//	cout << "------------------------------------" << endl;
//
//	for (int i = 0; i < 5; i++)
//	{
//		// read one row of the file, columns are separated by spaces
//		if (fin >> grades >> gpa >> creditHour)
//		{
//			cout << grades << "\t" << gpa << "\t\t" << creditHour << endl;
//
//			totaWeightedGrade += gpa * creditHour;
//			totalCreditHour += creditHour;
//		}
//	}
//	cout << "totaWeightedGrade: " << totaWeightedGrade << " \ntotalCreditHour: " << totalCreditHour << endl << endl;
//
//
//
//	fin.close();
//
//	// for preventing division by zero
//	if (totalCreditHour == 0) return 0.0;
//
//	double cgpa = totaWeightedGrade / totalCreditHour;
//	return cgpa;
//}
//
//void Input()
//{
//	ofstream fout("input.txt");
//	fout << "Hello I am a student of FAST University.";
//	fout.close();
//
//	ifstream fin;
//	fin.open("input.txt");
//	if (!fin)
//	{
//		cout << "Error opening input.txt!" << endl;
//		return;
//	}
//	char ch;
//	int letters = 0, spaces = 0, full_stops = 0;
//
//	while (fin.get(ch))
//	{
//		cout << ch;
//		if (ch >= 'a' && ch <= 'z' || ch >= 'A' && ch <= 'Z')
//		{
//			letters++;
//		}
//		if (ch == ' ') spaces++;
//		if (ch == '.') full_stops++;
//	}
//	cout << "\n\nNo. of letters are:" << letters
//		<< "\nNo.of spaces are : " << spaces
//		<< "\nNo.of full stops are :" << full_stops << endl;
//	fin.close();
//
//	// creating a file output.txt
//	ofstream fout2("output.txt");
//	fout2 << "No. of letters are:" << letters
//		<< "\nNo.of spaces are : " << spaces
//		<< "\nNo.of full stops are :" << full_stops << endl;
//	fout2.close();
//
//	return;
//}
//
//const int c = 10;
//
//void FileInput(int M1[][c], int M2[][c], int& r1, int& r2, int& c1, int& c2)
//{
//	// opening file matrix.txt
//	ifstream fin;
//	fin.open("matrix.txt");
//	if (!fin)
//	{
//		cout << "Error opening matrix.txt!" << endl;
//		return;
//	}
//	fin >> r1 >> c1; // storing no of row and cols of first matrix
//	for (int i = 0; i < r1; i++)
//	{
//		for (int j = 0; j < c1; j++)
//		{
//			fin >> M1[i][j]; // storing values in matrix 1
//		}
//	}
//
//	fin >> r2 >> c2; // storing no of row and cols of second matrix
//	for (int i = 0; i < r2; i++)
//	{
//		for (int j = 0; j < c2; j++)
//		{
//			fin >> M2[i][j]; // storing values in matrix 2
//		}
//	}
//	fin.close();
//}
//
//void Print(int M1[][c], int r, int c)
//{
//	for (int i = 0; i < r; i++)
//	{
//		for (int j = 0; j < c; j++)
//		{
//			cout << M1[i][j]<<" "; // printing values of matrix
//		}
//		cout << "\n";
//	}
//}
//
//void Print_Diagonals(int M1[][c], int r, int c)
//{
//	if (r != c)
//	{
//		cout << "Diagonal Printing not Possible!\n";
//		return;
//	}
//	int a = 0, b = c - 1;
//	int pr = a, pc = b;
//	for (int i = 0; i < r + c - 1; i++)
//	{
//		// for upper half i < r
//		if(i < c){
//			while (pr <= r - 1 && pc <= c - 1)
//			{
//				cout << M1[pr][pc]<<" ";
//				pr++;
//				pc++;
//			}
//			cout << endl;
//			pr = a;
//			b--;
//			pc = b;
//		}
//		else
//		{
//			while (pr < r - 1)
//			{
//				pr++;
//				pc++;
//				cout << M1[pr][pc]<<" ";
//			}
//			cout << endl;
//			a++;
//			pr = a;
//			pc = b;
//		}
//	}
//	cout << endl << endl;
//	a = 0; b = 0;
//	pr = a; pc = b;
//	for (int i = 0; i < r + c - 1; i++)
//	{
//		if (i < c)
//		{
//			while (pr <= r - 1 && pc >= 0)
//			{
//				cout << M1[pr][pc] << " ";
//				pr++;
//				pc--;
//			}
//			cout << endl;
//			b++;
//			pr = a;
//			pc = b;
//		}
//		else
//		{
//			a++;
//			pr = a;
//			pc = c - 1;
//			while (pr <= r - 1 && pc >= 0)
//			{
//				cout << M1[pr][pc] << " ";
//				pr++;
//				pc--;
//			}
//			cout << endl;
//		}
//	}
//}
//
//bool Add(int M1[][c], int M2[][c], int M3[][c], int r1, int r2, int c1, int c2, int& r3, int& c3)
//{
//	if (r1 != r2 || c1 != c2)
//	{
//		return false;
//	}
//	else
//	{
//		for (int i = 0; i < r1; i++)
//		{
//			for (int j = 0; j < c1; j++)
//			{
//				M3[i][j] = M1[i][j] + M2[i][j];
//			}
//		}
//		r3 = r1;
//		c3 = c1;
//		return true;
//	}
//}
//
//bool Multiply(int M1[][c], int M2[][c],int M3[][c], int r1, int r2, int c1, int c2)
//{
//	int r3 = 0, c3 = 0;
//	if (c1 != r2)
//	{
//		return false;
//	}
//	else
//	{
//		r3 = r1;
//		c3 = c2;
//		for (int i = 0; i < r3; i++)
//		{
//			for (int j = 0; j < c3; j++)
//			{
//				int sum = 0;
//				for (int k = 0; k < c1; k++)
//				{
//					sum += M1[i][k] * M2[k][j];
//				}
//				M3[i][j] = sum;
//			}
//		}
//		// creating a file Result.txt
//		ofstream fout("Result.txt");
//		for (int i = 0; i < r3; i++)
//		{
//			for (int j = 0; j < c3; j++)
//			{
//				fout << M3[i][j] << " ";
//			}
//			fout << "\n";
//		}
//		fout.close();
//		return true;
//	}
//}
//void BubbleSortCol(int M1[][c], int r, int j)
//{
//	bool sorted = false;
//	while (!sorted)
//	{
//		sorted = true;
//		for (int i = 0; i < r - 1; i++)
//		{
//			if (M1[i][j]> M1[i+1][j])
//			{
//				int temp = M1[i][j];
//				M1[i][j] = M1[i + 1][j];
//				M1[i + 1][j] = temp;
//				sorted = false;
//			}
//		}
//	}
//}
//
//bool Sort_Columns(int M1[][c], int r, int c)
//{
//	for (int j = 0; j < c; j++)
//	{
//		BubbleSortCol(M1, r, j);
//	}
//	return true;
//}
//
//int main()
//{
//	cout << "\n\n========================= TASK 01 ========================= \n\n";
//	double finalGPA = CalculateGPA();
//	cout << "CGPA: " << finalGPA;
//	cout << endl;
//	double  A = 4.00, An = 3.67, Bp = 3.33, B = 3.00, Bn = 2.67, Cp = 2.33, C = 2.00, D = 1.00, F = 0.00;
//		if (finalGPA >= A) cout << "Grade : A";
//		else if (finalGPA >= An) cout << "Grade : A-";
//		else if (finalGPA >= Bp) cout << "Grade : B+";
//		else if (finalGPA >= B) cout << "Grade : B";
//		else if (finalGPA >= Bn) cout << "Grade : B-";
//		else if (finalGPA >= Cp) cout << "Grade : C+";
//		else if (finalGPA >= C) cout << "Grade : C";
//		else if (finalGPA >= D) cout << "Grade : D";
//		else cout<< "Grade : F";
//
//
//	cout << "\n\n========================= TASK 02 ========================= \n\n";
//	 Input();
//
//	cout << "\n\n========================= TASK 03 ========================= \n\n";
//	int M1[c][c] = { 0 };
//	int M2[c][c] = { 0 };
//	int r1 = 0, c1 = 0;
//	int r2 = 0, c2 = 0;
//	FileInput(M1, M2, r1, r2, c1, c2);
//
//	cout << "\nPrinting Matrix 1\n";
//	Print(M1, r1, c1);
//	cout << "\nPrinting Matrix 2\n";
//	Print(M2, r2, c2);
//
//	cout << "\nPrinting Diagonal Matrix 1\n";
//	Print_Diagonals(M1, r1, c1);
//	cout << "\nPrinting Diagonal Matrix 2\n";
//	Print_Diagonals(M2, r2, c2);
//
//	cout << "\n Adding first two matrices and storing in the third matrix\n";
//	int M3[c][c] = { 0 };
//	int r3 = 0, c3 = 0;
//	if (Add(M1, M2, M3, r1, r2, c1, c2, r3, c3))cout << "Matrices addition is possible!";
//	else cout << "Matrices addition is NOT possible!";
//	cout << "\nPrinting Matrix 3\n";
//	Print(M3, r3, c3);
//
//	cout << "\n Multiplying first two matrices and storing in the third matrix\n";
//	r3 = r1, c3 = c2;
//	if (Multiply(M1, M2, M3, r1, r2, c1, c2))cout << "Matrices multiplication is possible!";
//	else cout << "Matrices multiplication is NOT possible!";
//	cout << "\nPrinting Matrix 3\n";
//	Print(M3, r3, c3);
//
//	cout << "\nSorting colums of matrices\n";
//	cout << "Sorting of Matrix 1\n";
//	if (Sort_Columns(M1,r1,c1))
//	{
//		Print(M1, r1, c1);
//	}
//	cout << "Sorting of Matrix 2\n";
//	if (Sort_Columns(M2, r2, c2))
//	{
//		Print(M2, r2, c2);
//	}
//
//
//
//	return 0;
//}