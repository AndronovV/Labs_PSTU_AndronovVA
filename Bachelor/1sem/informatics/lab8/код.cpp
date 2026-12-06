#include <stdio.h>
#include <iostream>
using namespace std;

const int k = 3;
struct Abitour
{
    char name[100];
    int b_year;
    int marks[3];
    float attestat;
};

void create(char* fn)
{
    FILE* f;
    if ((f=fopen(fn, "wb"))==NULL)
    {
        perror("open file error");
        exit(0);
    }
    
    Abitour student;
    for (int i = 0; i < k; ++i)
    {
        cin.getline(student.name, 100);
        cin >> student.b_year;
        for (int j = 0; j < 3; ++j)
            cin >> student.marks[j];
        cin >> student.attestat;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        fwrite(&student, sizeof(Abitour), 1, f);
        if (ferror(f))
        {
            perror("adding data error");
            exit(2);
        }
    }
    fclose(f);
}

void show(char* fn, int& nums)
{
    FILE* f;
    if ((f=fopen(fn, "rb"))==NULL)
    {
        perror("open file error");
        exit(0);
    }
    
    Abitour students[k];
    
    for (int i = 0; i < nums; ++i)
    {
        fread(&students[i], sizeof(Abitour), 1, f);
        cout << "Name: " << students[i].name << endl;
        cout << "Year of birth: " << students[i].b_year << endl << "Marks: ";
        for (int mark: students[i].marks)
            cout << mark << ' ';
        cout << endl << "Avarage grade: " << students[i].attestat << endl << endl;
        if (ferror(f))
        {
            perror("showing data error");
            exit(2);
        }
    }
    
    fclose(f);
}

void detele_student(char* fn, int& nums)
{
    Abitour students[k];

    FILE* fr;
    if ((fr=fopen(fn, "rb"))==NULL)
    {
        perror("open file error");
        exit(0);
    }

    fread(&students, sizeof(Abitour), k, fr);
    fclose(fr);

    FILE* fw;
    if ((fw=fopen(fn, "wb"))==NULL)
    {
        perror("open file error");
        exit(0);
    }

    int n; cin >> n; --n;
    for (int i = 0; i < n; ++i)
    {
        fwrite(&students[i], sizeof(Abitour), 1, fw);
    }
    for (int i = n+1; i < nums; ++i)
    {
        fwrite(&students[i], sizeof(Abitour), 1, fw);
    }
    --nums;

    fclose(fw);
}

int find(Abitour* students, char* target, int nums)
{
    bool f = true;
    int res = -1;
    for (int i = 0; i < nums; ++i)
    {
        for (int j = 0; target[j] != '\0' && f; ++j)
        {
            if (students[i].name[j] != target[j])
                f = !f;
        }
        if(f)
            res = i;
    }
    return res;
}

void add_after(char* fn, int& nums)
{
    Abitour students[k];

    FILE* fr;
    if ((fr=fopen(fn, "rb"))==NULL)
    {
        perror("open file error");
        exit(0);
    }

    fread(&students, sizeof(Abitour), k, fr);
    fclose(fr);

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    int index;
    do
    {
        char s[100]; cin.getline(s, 100);
        index = find(students, s, nums);
        if (index != -1)
        {
            Abitour new_student;

            cin.getline(new_student.name, 100);
            cin >> new_student.b_year;
            for (int j = 0; j < 3; ++j)
                cin >> new_student.marks[j];
            cin >> new_student.attestat;

            FILE* fw;
            if ((fw=fopen(fn, "wb"))==NULL)
            {
                perror("open file error");
                exit(0);
            }
            for (int i = 0; i <= index; ++i)
            {
                fwrite(&students[i], sizeof(Abitour), 1, fw);
                if (ferror(fw))
                {
                    perror("adding data error");
                    exit(2);
                }
            }
            fwrite(&new_student, sizeof(Abitour), 1, fw);
            for (int i = index+1; i < nums; ++i)
            {
                fwrite(&students[i], sizeof(Abitour), 1, fw);
                if (ferror(fw))
                {
                    perror("adding data error");
                    exit(2);
                }
            }
            ++nums;
            
            fclose(fw);
            show(fn, nums);
        }
        else
        {
            cout << "Wrong enter" << endl;
        }
    } while (index == -1);
}

int main()
{
    int nums = k;
    char fn[] = "people.dat";
    create(fn);
    detele_student(fn, nums);
    cout << endl;
    show(fn, nums);
    add_after(fn, nums);
    return 0;
}