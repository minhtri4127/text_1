#include<iostream>
#include<cmath>
#include<string>


using namespace std;


/*
    KHAI BAO CAC HAM MANG MOT CHIEU
*/
void nhapMang(int a[], int &n);
void xuatMang(int a[], int n);
void kiemtraSNTtrongMang(int a[], int n);
void sapxepMangtangdan(int a[], int n);
void UCLNtrongMang(int a[], int n);
void sapxepManggiamdan(int a[], int n);
void demsohoanhaotrongmang(int a[], int n);
void xuatsohoanhaotrongmang(int a[], int n);

/*
    END KHAI BAO MANG MOT CHIEU
*/


/*
    KHAI BAO CAC HAM LAM VIEC VOI STRING
*/
string nhapString(string str);
string xuatString(string str);
string daonguocString(string str);
string demkytuString(string str);       
string demsolanxuathienkytuString(string str, char c);
string timvathaythekytuString(string str, char c1, char c2);
/*
    END KHAI BAO CAC HAM LAM VIEC VOI STRING
*/


/*
    CAC HAM BOOL
*/
bool SNT(int n);
bool SHH(int n);
bool SDX(int n);
/*
    END CAC HAM BOOL
*/


int main()
{
    /*
        MANG MOT CHIEU
    */
    int a[100], n;
    nhapMang(a,n);
    xuatMang(a,n);
    kiemtraSNTtrongMang(a,n);
    sapxepMangtangdan(a,n);
    sapxepManggiamdan(a,n);
    UCLNtrongMang(a,n);
    demsohoanhaotrongmang(a,n);
    xuatsohoanhaotrongmang(a,n);
    cout << endl;
    /*
        END MANG MOT CHIEU
    */

    
    /*
        STRING
    */
    string str;
    str=nhapString(str);
    str=xuatString(str);
    str=daonguocString(str);
    str=demkytuString(str);
    char c;
    cout << "Nhap ky tu can dem so lan xuat hien: ";
    cin >> c;
    str = demsolanxuathienkytuString(str, c);
    char c1, c2;
    cout << "Nhap ky tu can tim va thay the: ";
    cin >> c1 >> c2;
    str = timvathaythekytuString(str, c1, c2);
    /*
        END STRING
    */

    return 0;
}


/*
    DINH NGHIA CAC HAM LAM VIEC VOI MANG MOT CHIEU
*/
void nhapMang(int a[],int &n)
{
    do 
    {
        cout << "Nhap so luong phan tu cua mang ( 0 < n <= 100): ";
        cin >> n;
        if ( n <=0 || n > 100)
        {
            cout << "So luong phan tu ban vua nhap khong hop le. Vui long nhap lai!" << endl;
            cout << "Nhap so luong phan tu cua mang ( 0 < n <=100): ";
            cin >> n;
        }
    }while(n <= 0 || n > 100);
    for (int i = 0; i < n; i++)
    {
        cout << "Nhap phan tu thu "<< i + 1 << ": ";
        cin >> a[i];
    }
}
void xuatMang(int a[], int n )
{
    cout <<"Cac phan tu trong mang cua ban vua nhap la: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void kiemtraSNTtrongMang(int a[], int n)
{
    cout << "Cac so nguyen to trong mang la: ";
    for (int i = 0; i < n; i++)
    {
        if ( SNT(a[i])== true)
        {
            cout << a[i] << " ";
        }
    }
    cout << endl;
}

void sapxepMangtangdan(int a[], int n)
{
    for (int i = 0; i < n -1; i++)
    {
        for (int j = i +1; j <n; j++)
        {
            if ( a[i] > a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }

        }
    }
    cout <<"Mang sau khi sap xep tang dan la: ";
    for ( int i =0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void UCLNtrongMang(int a[], int n)
{
    int ucln = a[1];
    for (int i = 1; i < n; i++)
    {
        int b = a[i];
        while ( b != 0)
        {
            int r = ucln % b;
            ucln = b;
            b = r;
        }
        
    }
    cout << "Uoc chung lon nhat cua cac phan tu trong mang la: " << ucln << endl;
}
void sapxepManggiamdan(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] < a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

    }
    cout << "Mang sau khi sap xep giam dan la: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}
void demsohoanhaotrongmang(int a[], int n)
{
    int count = 0;
    for ( int i = 0; i < n; i++)
    {
        if ( SHH(a[i])== true)
        {
            count++;
        }
    }
    cout << "So luong so hoan hao trong mang la: " << count << endl;
}
void xuatsohoanhaotrongmang(int a[], int n)
{
    cout << "Cac so hoan hao trong mang la: ";
    for (int i = 0; i < n; i++)
    {
        if ( SHH(a[i])== true)
        {
            cout << a[i] << " ";
        }
    }
}



/*
    END DINH NGHIA CAC HAM LAM VIEC VOI MANG MOT CHIEU
*/


/*
    DINH NGHIA BOOL
*/

bool SHH(int n)
{
    int sum = 0;
    for (int i = 1; i <= n / 2; i++)
    {
        if ( n % i == 0 )
        {
            sum += i;
        }
    }
    if ( sum == n)
    {
        return true;
    }
    else
    {
        return false;
    }
}
bool SNT(int n)
{
    if ( n < 2 )
    {
        return false;
    }
    else if ( n == 2)
    {
        return true;
    }
    else
    {
        for ( int i = 2; i <= sqrt(n); i++)
        {
            if ( n % i == 0)
            {
                return false;

            }
        }
        return true;
    }
}
bool SDX(int n)
{
    int temp = n;
    int rev = 0;
    while ( temp > 0 )
    {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    if ( rev == n )
    {
        return true;
    }
    else
    {
        return false;
    }
}

/*
    END DINH NGHIA BOOL
*/


/*
    DINH NGHIA CAC HAM LAM VIEC VOI STRING
*/

    string nhapString(string str)
    {
        cout << "Nhap chuoi ky tu: ";
        getline(cin, str);
        return str;
    }

    string xuatString(string str)
    {
        cout << "Chuoi ky tu ban vua nhap la: " << str << endl;
        return str;
    }

    string daonguocString(string str)
    {
        string rev = "";
        for ( int i = str.length() - 1; i >=0; i--)
        {
            rev += str[i];
        }
        cout << "Chuoi ky tu sau khi dao nguoc la: " << rev << endl;
        return str;
    }

    string demkytuString (string str)
    {
        cout << "So luong ky tu trong chuoi la: " << str.length() << endl;
        return str;
    }

    string demsolanxuathienkytuString(string str, char c )
    {
        int count = 0;
        for ( int i = 0; i < str.length(); i++)
        {
            if ( str[i] == c)
            {
                count++;
            }
        }
        cout << "Ky tu '" << c << "' xuat hien " << count << " lan trong chuoi." << endl;
        return str;
    }

    string timvathaythekytuString ( string str, char c1, char c2 )
    {
        for ( int i = 0; i < str.length(); i++)
        {
            if ( str[i] == c1)
            {
                str[i] = c2;
            }
        }
        cout << "Chuoi sau khi thay the ky tu '" << c1 << "' bang ky tu '" << c2 << "' la: " << str << endl;
        return str;
    }

/*
    END DINH NGHIA CAC HAM LAM VIEC VOI STRING
*/