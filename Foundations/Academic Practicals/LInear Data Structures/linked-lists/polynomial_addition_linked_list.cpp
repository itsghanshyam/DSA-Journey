#include <iostream>
using namespace std;

// 1. Node Structure: Represents one term (coeff * x^exp)
struct Term {
    int coeff;
    int exp;
    Term* next;
};

// 2. Helper: Append a term at the end of a polynomial linked list
void insertTerm(Term*& head, int coeff, int exp) {
    if (coeff == 0) return; // Ignore zero-coefficient terms

    Term* newNode = new Term;
    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Term* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// 3. Core Logic: Add two polynomials in O(M + N) time
Term* addPolynomials(Term* p1, Term* p2) {
    Term* result = nullptr;

    // Compare terms while both lists still have nodes
    while (p1 != nullptr && p2 != nullptr) {
        if (p1->exp == p2->exp) {
            // Case 1: Matching exponents -> add coefficients
            int sum = p1->coeff + p2->coeff;
            if (sum != 0) {
                insertTerm(result, sum, p1->exp);
            }
            p1 = p1->next;
            p2 = p2->next;
        } 
        else if (p1->exp > p2->exp) {
            // Case 2: p1 has larger exponent -> copy p1 term
            insertTerm(result, p1->coeff, p1->exp);
            p1 = p1->next;
        } 
        else {
            // Case 3: p2 has larger exponent -> copy p2 term
            insertTerm(result, p2->coeff, p2->exp);
            p2 = p2->next;
        }
    }

    // Copy any remaining terms from p1
    while (p1 != nullptr) {
        insertTerm(result, p1->coeff, p1->exp);
        p1 = p1->next;
    }

    // Copy any remaining terms from p2
    while (p2 != nullptr) {
        insertTerm(result, p2->coeff, p2->exp);
        p2 = p2->next;
    }

    return result;
}

// 4. Display Polynomial nicely
void displayPoly(Term* head) {
    if (head == nullptr) {
        cout << "0\n";
        return;
    }

    Term* temp = head;
    while (temp != nullptr) {
        cout << temp->coeff << "x^" << temp->exp;
        if (temp->next != nullptr) {
            cout << " + ";
        }
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Term *poly1 = nullptr, *poly2 = nullptr;
    int n1, n2, coeff, exp;

    cout << "Enter number of terms in Polynomial 1: ";
    cin >> n1;
    cout << "Enter terms (Coeff Exp) in descending order of exponent:\n";
    for (int i = 0; i < n1; i++) {
        cin >> coeff >> exp;
        insertTerm(poly1, coeff, exp);
    }

    cout << "\nEnter number of terms in Polynomial 2: ";
    cin >> n2;
    cout << "Enter terms (Coeff Exp) in descending order of exponent:\n";
    for (int i = 0; i < n2; i++) {
        cin >> coeff >> exp;
        insertTerm(poly2, coeff, exp);
    }

    cout << "\nPolynomial 1: ";
    displayPoly(poly1);

    cout << "Polynomial 2: ";
    displayPoly(poly2);

    Term* sumPoly = addPolynomials(poly1, poly2);
    cout << "Result (Sum): ";
    displayPoly(sumPoly);

    return 0;
}