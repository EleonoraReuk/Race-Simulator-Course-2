#include <iostream>
#include <vector>

#include "GroundRace.h"
#include "AirRace.h"
#include "MixedRace.h"

#include "Camel.h"
#include "FastCamel.h"
#include "Centaur.h"
#include "Boots.h"

#include "MagicCarpet.h"
#include "Eagle.h"
#include "Broom.h"

using namespace std;

int main()
{
    while (true)
    {
        Camel camel;
        FastCamel fastCamel;
        Centaur centaur;
        Boots boots;

        MagicCarpet carpet;
        Eagle eagle;
        Broom broom;

        cout << "==============================" << endl;
        cout << "\tСимулятор гонок" << endl;
        cout << "==============================" << endl;

        cout << "1. Гонка для наземного транспорта" << endl;
        cout << "2. Гонка для воздушного транспорта" << endl;
        cout << "3. Гонка для наземного и воздушного транспорта" << endl;
        cout << "0. Выход" << endl;
        cout << endl;

        int raceType;

        cout << "Выберите тип гонки: ";
        cin >> raceType;

        if (raceType == 0)
            break;

        while (raceType < 1 || raceType > 3)
        {
            cout << "Неверный выбор!" << endl;
            cout << "Повторите ввод: ";
            cin >> raceType;
        }

        double distance;

        cout << endl;
        cout << "Введите длину дистанции: ";
        cin >> distance;

        while (distance <= 0)
        {
            cout << "Дистанция должна быть больше нуля!" << endl;
            cout << "Введите снова: ";
            cin >> distance;
        }

        Race* race = nullptr;

        switch (raceType)
        {
        case 1:
            race = new GroundRace(distance);
            break;

        case 2:
            race = new AirRace(distance);
            break;

        case 3:
            race = new MixedRace(distance);
            break;
        }

        vector<string> registered;

        while (true)
        {
            cout << endl;
            cout << "Выберите транспорт для регистрации:" << endl;

            if (raceType == 1)
            {
                cout << "1. Верблюд" << endl;
                cout << "2. Верблюд-быстроход" << endl;
                cout << "3. Кентавр" << endl;
                cout << "4. Ботинки-вездеходы" << endl;
            }
            else if (raceType == 2)
            {
                cout << "1. Ковер-самолет" << endl;
                cout << "2. Орел" << endl;
                cout << "3. Метла" << endl;
            }
            else
            {
                cout << "1. Верблюд" << endl;
                cout << "2. Верблюд-быстроход" << endl;
                cout << "3. Кентавр" << endl;
                cout << "4. Ботинки-вездеходы" << endl;
                cout << "5. Ковер-самолет" << endl;
                cout << "6. Орел" << endl;
                cout << "7. Метла" << endl;
            }

            cout << "0. Закончить регистрацию" << endl;

            int choice;
            cout << "> ";
            cin >> choice;

            if (choice == 0)
            {
                if (registered.size() < 2)
                {
                    cout << endl;
                    cout << "Необходимо зарегистрировать минимум два транспортных средства!"
                        << endl;
                    continue;
                }
                else
                {
                    break;
                }
            }

            bool success = false;
            string name;

            switch (raceType)
            {
            case 1:

                switch (choice)
                {
                case 1:
                    success = race->Register(&camel);
                    name = camel.GetName();
                    break;

                case 2:
                    success = race->Register(&fastCamel);
                    name = fastCamel.GetName();
                    break;

                case 3:
                    success = race->Register(&centaur);
                    name = centaur.GetName();
                    break;

                case 4:
                    success = race->Register(&boots);
                    name = boots.GetName();
                    break;

                default:
                    cout << "Неверный выбор!" << endl;
                    continue;
                }

                break;

            case 2:

                switch (choice)
                {
                case 1:
                    success = race->Register(&carpet);
                    name = carpet.GetName();
                    break;

                case 2:
                    success = race->Register(&eagle);
                    name = eagle.GetName();
                    break;

                case 3:
                    success = race->Register(&broom);
                    name = broom.GetName();
                    break;

                default:
                    cout << "Неверный выбор!" << endl;
                    continue;
                }

                break;

            case 3:

                switch (choice)
                {
                case 1:
                    success = race->Register(&camel);
                    name = camel.GetName();
                    break;

                case 2:
                    success = race->Register(&fastCamel);
                    name = fastCamel.GetName();
                    break;

                case 3:
                    success = race->Register(&centaur);
                    name = centaur.GetName();
                    break;

                case 4:
                    success = race->Register(&boots);
                    name = boots.GetName();
                    break;

                case 5:
                    success = race->Register(&carpet);
                    name = carpet.GetName();
                    break;

                case 6:
                    success = race->Register(&eagle);
                    name = eagle.GetName();
                    break;

                case 7:
                    success = race->Register(&broom);
                    name = broom.GetName();
                    break;

                default:
                    cout << "Неверный выбор!" << endl;
                    continue;
                }
            }

            if (success)
            {
                registered.push_back(name);

                cout << endl;
                cout << "Транспорт успешно зарегистрирован!" << endl;

                cout << "Участники:" << endl;

                for (size_t i = 0; i < registered.size(); i++)
                {
                    cout << i + 1 << ". " << registered[i] << endl;
                }
            }
            else
            {
                cout << endl;
                cout << "Этот транспорт уже зарегистрирован или не подходит для данной гонки!"
                    << endl;
            }
        }
        cout << endl;
        cout << "==============================" << endl;
        cout << "Результаты гонки" << endl;
        cout << "==============================" << endl;

        vector<Result> results = race->GetResults();

        for (size_t i = 0; i < results.size(); i++)
        {
            cout << i + 1 << ". "
                << results[i].name
                << " - "
                << results[i].time
                << " ч."
                << endl;
        }

        cout << endl;

        int answer;

        cout << "Провести еще одну гонку?" << endl;
        cout << "1. Да" << endl;
        cout << "0. Нет" << endl;
        cout << "> ";

        cin >> answer;

        delete race;

        if (answer == 0)
            break;
    }

    return 0;
}