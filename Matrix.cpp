//Implement matrix multiplication in simple C++ code. This will be used as a reference for the CUDA implementation.
#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> multiplyMatrices(const vector<vector<int>>& A, const vector<vector<int>>&B) {
 int rowsA=A.size();
 int colsA=(rowsA>0)?A[0].size(): 0;
 int rowsB=B.size();
 int colsB=(rowsB>0) ? B[0].size() :0;


 if (colsA!= rowsB) {
    cout<<"Error : Number of columns in A must be equal to rows in B for multiplication."<<endl;
    return {};
 }


 vector<vector<int>> C(rowsA, vector<int>(colsB, 0));

 // core matrix multiplication logic
 for (int i=0; i<rowsA; i++){
    for(int j=0; j<colsB; j++){
        for (int k=0; k,colsA; k++){
            C[i][j] +=A[i][k]*B[k][j];
        }

    }
 }
 return C;
}

int main() {
    int m, n, p;
    cout << "Enter dimensions of matrix A (m x n): ";
    cin >> m >> n;
    // ...


    vector<vector<int>> A(m , vector<int>(n));
    cout << "Enter elements of matrix A:" << endl;
    for ( int i=0; i<m; i++) {
        for (int j=0; j<n; j++){
            cin >> A[i][j];
        }
    }
    
    cout << "Enter dimensions of matrix B (n x p): ";
    cin >> n >> p;
     vector<vector<int>> B(n , vector<int>(p));
    cout << "Enter elements of matrix B:" << endl;
    for ( int i=0; i<n; i++) {
        for (int j=0; j<p; j++){
            cin >> B[i][j];
        }
    }
      vector<vector<int>> C=multiplyMatrices(A,B);
      cout << "Result of AxB:"<<endl;
        for (int i=0; i<m; i++){
            for (int j=0; j<p; j++){
                cout << C[i][j] << " ";
            }
            cout << endl;
        }
        return 0;

    }


