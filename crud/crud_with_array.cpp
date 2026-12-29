#include <iostream>
#include <string>

using namespace std;

int arr = 0;
string name[20];
string gender[20];
int age[20];
int id[20];
int i, j;
int idtmp;

void add()
{
    cout << "<===== Enter Info =====>" << endl;
    bool duplicate;
    do
    {
        duplicate = false;
        cout << "Enter ID:";
        cin >> id[arr];
        for (i = 0; i < arr; i++)
        {
            if (id[arr] == id[i])
            {
                cout << "ID already exists. Enter a different ID." << endl;
                duplicate = true;
                break;
            }
        }
    } while (duplicate);

    cin.ignore();
    cout << "Enter Name:";
    getline(cin, name[arr]);
    cout << "Enter Gender:";
    getline(cin, gender[arr]);
    cout << "Enter Age:";
    cin >> age[arr];
    arr++;
    cout << "Add is completed!" << endl;
}

void display()
{
    int count = 0;
    if (arr != 0)
    {
        cout << "No" << "\t" << "ID" << "\t" << "Name" << "\t" << "Gender" << "\t" << "Age" << endl;
        for (i = 0; i < arr; i++)
        {
            count++;
            cout << count << "\t" << id[i] << "\t" << name[i] << "\t" << gender[i] << "\t" << age[i] << endl;
        }
    }
    if (arr == 0)
    {
        cout << "No" << "\t" << "ID" << "\t" << "Name" << "\t" << "Gender" << "\t" << "Age" << endl;
        cout << "Unfound!" << endl;
        return;
    }
}

void update()

{
    int recordIndex = -1;
    if (arr != 0)
    {
        cout << "<===== Update Info =====>" << endl;
        cout << "Enter ID:";
        cin >> idtmp;
        for (i = 0; i < arr; i++)
        {
            if (idtmp == id[i])
            {
                recordIndex = i;
                break;
            }
        }

        if (recordIndex == -1)
        {
            cout << "Unfound ID!" << endl;
            return;
        }
        int newId;
        string newName;
        string newGender;
        int newAge;
        cout << "<===== Enter New Info =====>" << endl;

        // Keep asking until the new ID is unique, excluding the record being updated.
        do
        {
            cout << "Enter New ID:";
            cin >> newId;
            bool duplicate = false;
            for (i = 0; i < arr; i++)
            {
                if (i != recordIndex && newId == id[i])
                {
                    cout << "ID already exists. Enter a different ID." << endl;
                    duplicate = true;
                    break;
                }
            }
            if (!duplicate)
            {
                break;
            }
        } while (true);

        cin.ignore();
        cout << "Enter New Name:";
        getline(cin, newName);
        cout << "Enter New Gender:";
        getline(cin, newGender);
        cout << "Enter New Age:";
        cin >> newAge;

        char confirm;
        cout << "Confirm your update (y/n):";
        cin >> confirm;

        // Apply all changes only after the user confirms.
        if (confirm == 'y' || confirm == 'Y')
        {
            id[recordIndex] = newId;
            name[recordIndex] = newName;
            gender[recordIndex] = newGender;
            age[recordIndex] = newAge;
            cout << "Update is completed!" << endl;
        }
        if (confirm == 'n' || confirm == 'N')
        {
            cout << "Update is incompleted!" << endl;
            return;
        }
    }
    if (arr == 0 && recordIndex == -1)
    {
        cout << "Unfound!" << endl;
        return;
    }
}

void remove()
{
    char confirm;
    bool is_delete = false;
    int recordIndex = -1;
    if (arr != 0)
    {
        cout << "<===== Delete Info =====>" << endl;
        cout << "Enter ID:";
        cin >> idtmp;
        for (i = 0; i < arr; i++)
        {
            if (idtmp == id[i])
            {
                recordIndex = i;
                break;
            }
        }
        if (recordIndex == -1)
        {
            cout << "Unfound ID!" << endl;
            return;
        }
        cout << "Confirm your delete (y/n):";
        cin >> confirm;
        if (confirm == 'y' || confirm == 'Y')
        {
            for (i = 0; i < arr; i++)
            {
                for (int j = recordIndex; j < arr - 1; j++)
                {
                    id[j] = id[j + 1];
                    name[j] = name[j + 1];
                    gender[j] = gender[j + 1];
                    age[j] = age[j + 1];
                }
                arr--;
                is_delete = true;
                cout << "Delete is completed!" << endl;
                break;
            }
        }

        if (confirm == 'n' || confirm == 'N')
        {
            is_delete = false;
            cout << "Delete is incompleted!" << endl;
            return;
        }
    }
    if (arr == 0 && recordIndex == -1)
    {
        cout << "Unfound!" << endl;
        return;
    }
}

void search()
{
    int recordIndex = -1;
    if (arr != 0)
    {
        cout << "<===== Search Info =====>" << endl;
        cout << "Enter ID:";
        cin >> idtmp;
        for (i = 0; i < arr; i++)
        {
            if (idtmp == id[i])
            {
                recordIndex = i;
                int count = 0;
                cout << "No" << "\t" << "ID" << "\t" << "Name" << "\t" << "Gender" << "\t" << "Age" << endl;
                count++;
                cout << count << "\t" << id[i] << "\t" << name[i] << "\t" << gender[i] << "\t" << age[i] << endl;
                break;
            }
        }

        if (recordIndex == -1)
        {
            cout << "Unfound ID!" << endl;
            return;
        }
    }
    if (arr == 0 && recordIndex == -1)
    {
        cout << "Unfound!" << endl;
        return;
    }
}

int main()
{
    int choice;
    system("cls");
    do
    {
        cout << "<===== Menu =====>" << endl;
        cout << "1.Add" << endl;
        cout << "2.Display" << endl;
        cout << "3.Update" << endl;
        cout << "4.Delete" << endl;
        cout << "5.Search by Id" << endl;
        cout << "6.Exit" << endl;
        cout << "Enter your choice:";
        cin >> choice;

        switch (choice)
        {
        case 1:
            add();
            break;

        case 2:
            display();
            break;

        case 3:
            update();
            break;

        case 4:
            remove();
            break;

        case 5:
            search();
            break;

        case 6:
            break;

        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 6);

    return 0;
}