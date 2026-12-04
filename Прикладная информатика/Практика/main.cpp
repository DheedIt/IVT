#include <iostream>
#include <string>
#include <algorithm>
#include <tuple>
#include <sstream>
#include <vector>
#include <bitset>
#include <iostream>
#include <bitset>
#include <optional>
#include <string>
#include <cstdint>

using namespace std;

uint8_t encode(uint8_t data)
{
    data &= 0x0F;
    bool odd = std::bitset<4>(data).count() & 1;
    uint8_t tail = odd ? (~data & 0x0F) : data; // инверсия или копия
    return (data << 4) | tail;
}

std::optional<uint8_t> decode(uint8_t code)
{
    uint8_t data = code >> 4;
    uint8_t tail = code & 0x0F;
    bool odd = std::bitset<4>(data).count() & 1;
    uint8_t expected = odd ? (~data & 0x0F) : data;
    if (tail != expected)
        return std::nullopt;
    return data;
}

int getNumFromVector(const vector<int> &vec)
{
    string numString;
    for (int i = 0; i < vec.size() - 1; ++i)
    {
        numString += vec[i];
    }
    stringstream ss(numString);
    int num = 0;
    ss >> num;
    return num;
}

void GetLargestNumLenght(vector<int> arr)
{
    int start = 0;
    int end = 0;
    int buffer = 0;
    int res = 0;
    if (arr.empty())
        return;

    for (size_t i = 0; i <= arr.size() - 1; i++)
    {
        for (size_t j = i; j <= arr.size() - 1; j++)
        {

            if (arr[j] + 1 == arr[j + 1])
            {
                cout << arr[j] << endl;
                ++buffer;
            }
            else
            {
                break;
            }
            if (buffer > res)
            {
                start = i;
                end = j + 1;
                res = buffer;
            }

            // cout << arr[j-1] << endl;
            // if (arr[i] == arr[j] - j)

            //     end = j;

            // else
            // {
            //     if (abs((int)(i - j)) >= abs((int)(start - end)))
            //         start = i, end = j;
            //     break;
            // }
        }
        buffer = 0;
    }
    cout << start << " " << end;
}

bool IsPolyndrome()
{
    vector<int> arr;
    string numStr;
    int lenght = 0;
    while (getline(cin, numStr) && !numStr.empty())
    {
        int num = stoi(numStr);
        arr.push_back(num);
    }
    lenght = arr.size() % 2 == 0 ? arr.size() : arr.size() - 1;

    for (size_t i = 0; i <= lenght / 2; i++)
        for (size_t j = lenght - i - 1; j >= lenght / 2; j--)
        {
            if (arr[i] == arr[j])
            {
                cout << arr[i] << "==" << arr[j] << endl;
                break;
            }
            else
            {
                cout << arr[i] << "!=" << arr[j] << endl;
                return false;
            }
        }

    cout << "Polyndrome" << endl;
    return true;
}

vector<int> GetInputedIntVector()
{
    string numStr;
    vector<int> arr;
    while (getline(cin, numStr) && !numStr.empty())
    {
        int num = stoi(numStr);
        arr.push_back(num);
    }
    return arr;
}

vector<vector<int>> MatrixMultiply(vector<vector<int>> fVector, vector<vector<int>> sVector)
{
    vector<vector<int>> result(fVector.size(), vector<int>(fVector.size(), 0));
    for (size_t i = 0; i < fVector.size(); i++)
    {
        for (size_t j = 0; j < sVector[i].size(); j++)
        {
            int sum = 0;
            for (int k = 0; k < fVector.size(); ++k)
            {
                sum += fVector[i][k] * sVector[k][j];
            }
            result[i][j] = sum;
        }
    }
    return result;
}

#include <iostream>
#include <vector>

using namespace std;

void FindPossibleMoves(vector<vector<int>> &desk, int y, int x, int number)
{
    y -= 1;
    x -= 1;

    // Горизонталь и вертикаль (как ладья)
    for (int l = x; l >= 0; --l) // Лево
    {
        desk[y][l] = number;
    }

    for (int l = x; l < desk[y].size(); ++l) // Право
    {
        desk[y][l] = number;
    }

    for (int l = y; l >= 0; --l) // Вверх
    {
        desk[l][x] = number;
    }

    for (int l = y; l < desk.size(); ++l) // Вниз
    {
        desk[l][x] = number;
    }

    // Диагонали (как слон)
    for (int r = y, c = x; r >= 0 && c >= 0; --r, --c) // Вверх-влево
    {
        desk[r][c] = number;
    }

    for (int r = y, c = x; r >= 0 && c < desk[y].size(); --r, ++c) // Вверх-вправо
    {
        desk[r][c] = number;
    }

    for (int r = y, c = x; r < desk.size() && c >= 0; ++r, --c) // Вниз-влево
    {
        desk[r][c] = number;
    }

    for (int r = y, c = x; r < desk.size() && c < desk[y].size(); ++r, ++c) // Вниз-вправо
    {
        desk[r][c] = number;
    }
}

int main()
{
    // int n, k;
    // cout << "Enter n & k: ";
    // cin >> n >> k;

    //     vector<vector<int>> fVector(5, vector<int>(5));
    //     vector<vector<int>> sVector(5, vector<int>(5));
    //     for (size_t i = 0; i < 5; i++)
    //     {
    //         for (size_t j = 0; j < 5; j++)
    //         {
    //             fVector[i][j] = i + 1;
    //             sVector[i][j] = i + 1;
    //         }
    //     }

    //    vector<vector<int>> result = MatrixMultiply(fVector, sVector);

    // vector<vector<int>> desk(n, vector<int>(n, 0));

    // for (size_t f = 0; f < k; f++)
    // {
    //     FindPossibleMoves(desk, sVector[f], fVector[f], f + 1);
    // }

    // for (size_t i = 0; i < result.size(); i++)
    // {  
    //     for (size_t j = 0; j < result[i].size(); j++)
    //     {
    //         cout << result[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    GetLargestNumLenght(GetInputedIntVector());
    return 0;
}
