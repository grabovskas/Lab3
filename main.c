#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void task_9() {
    double V1, m1, V2, m2;
    printf("Завдання 9.\nДано обсяги та маси двох тіл з різних матеріалів. Матеріал якого з тіл має більшу щільність?\n\n");
    printf("Введіть V1: \n");
    scanf("%lf", &V1);
    printf("Введіть m1: \n");
    scanf("%lf", &m1);
    printf("Введіть V2: \n");
    scanf("%lf", &V2);
    printf("Введіть m2: \n");
    scanf("%lf", &m2);
    if (V1<=0||m1<=0||V2<=0||m2<=0) {
        printf("Помилка. Обсяги та маси тіл мають бути більшими за 0.\n\n");
    }
    else {
        if (m1*V2>m2*V1) {
            printf("Більшу щільність має перше тіло.\n\n");
        }
        else if (m1*V2<m2*V1) {
            printf("Більшу щільність має друге тіло.\n\n");
        }
        else {
            printf("Тіла мають однакову щільність.\n\n");
        }
    }
}
void task_16() {
    int Z;
    printf("Завдання 16.\nДано тризначне число. З'ясувати, чи воно є паліндромом («перевертнем»), тобто таким числом, десятковий запис якого читається однаково зліва направо і праворуч наліво.\n\n");
    printf("Введіть тризначне число: \n");
    scanf("%d", &Z);
    if ((abs(Z))<100 || (abs(Z))>999) {
        printf("Помилка. Число має бути тризначним.\n\n");
    }
    else if ((abs(Z))/100 == (abs(Z)) % 10) {
        printf("Число є паліндромом.\n\n");
    }
    else {
        printf("Число не є паліндромом.\n\n");
    }
}
void task_27() {
    double a, b;
    
    printf("Задвання 27.\nДано дійсні числа a і b, не рівні один одному. Найменше з цих двох чисел замінити половиною їх суми, а більше їх подвоєним твором.\n\n");
    printf("Введіть a: \n");
    scanf("%lf", &a);
    printf("Введіть b: \n");
    scanf("%lf", &b);
    double half_sum = (a+b)/2.0;
    double double_prod = 2*a*b; 
    if (a==b) {
        printf("Помилка. Числа повинні бути різними.\n\n");
    }
    else {
        if(a>b) {
            a = double_prod;
            b = (a+b)/2.0;
        }
        else {
            a = (a+b)/2.0;
            b = double_prod;
        }
    }
    printf("a = %.2f, b = %.2f\n\n", a, b);
}
void task_30() {
    double a, b, c;
    int count = 0;
    printf("Завдання 30.\nПідрахувати кількість негативних серед чисел a, b, c.\n\n");
    printf("Введіть a:\n");
    scanf("%lf", &a);
    printf("Введіть b:\n");
    scanf("%lf", &b);
    printf("Введіть c:\n");
    scanf("%lf", &c);
    if (a<0.0) {
        count++;
    } 
    if (b<0.0) {
        count++;
    } 
    if (c<0.0) {
        count++;
    } 
    printf("Кількість від'ємних чисел: %d", count);
}
void task_34() {
    double total, limit_minutes, extra_rate, standart_rate, extra_minutes;
    printf("Завдання 34.\nПослуги телефонної мережі оплачуються за таким правилом: за розмови до А хвилин на місяць — У грн., а розмови понад встановлену норму оплачуються з розрахунку С грн. за хвилину. Написати програму, яка обчислює плату за користування телефоном для введеного часу розмов за місяць.\n\n");
    printf("Введіть ліміт хвилин на місяць А:\n");
    scanf("%lf", &limit_minutes);
    printf("Введіть плату в межах до А хвилин:\n");
    scanf("%lf", &standart_rate);
    printf("Введіть ціну кожної додаткової хвилини С:\n");
    scanf("%lf", &extra_rate);
    if (limit_minutes <0.0 || extra_rate <0.0 || standart_rate <0.0) {
        printf("Помилку вводу параметрів тарифу.\n\n");
    }
    else {
        total = standart_rate;
        if (extra_minutes>limit_minutes) {
            total = total + (extra_minutes - limit_minutes)*extra_rate;
        }
    }
    printf("Плата за користування телефоном становить: %lf\n\n", total);
}
void task_38() {
    int day, month;
    printf("Завдання 38.\nВизначити правильність дати, введеної з клавіатури (число від 1 до 31, місяць від 1 до 12). Якщо введено некоректні дані, повідомити про це.\n\n");
    printf("Введіть місяць:\n");
    scanf("%d", &month);
    printf("Введіть число:\n");
    scanf("%d", &day);
    
    if (month<1 || month>12 || day<1 || day>31) {
        printf("Введено некоректну дату.\n\n");
    }
    int max_days = 31;
    if (month==2) {
        max_days = 29;
    }
    else if (month==4 || month==6 || month==9 || month==11) {
        max_days = 30;
    }
    
    if (day>max_days) {
        printf("У місяці %d не може бути більше %d днів.", month, max_days);
    }
    else {
        printf("Дата: %02d.%02d\n\n", day, month);
    }

}
void task_53() {
    double a, b, c;
    printf("Завдання 53.\nНаписати програму знаходження суми більшого та меншого із трьох чисел.\n\n");
    printf("Введіть а: \n");
    scanf("%lf", &a);
    printf("Введіть b: \n");
    scanf("%lf", &b);
    printf("Введіть c: \n");
    scanf("%lf", &c);
    double min = a;
    if (b<min) {
        min = b;
    }
    if (c<min) {
        min = c;
    }
    double max = a;
    if (b>max) {
        max = b;
    }
    if (c>max) {
        max = c;
    }
    double sum = min + max;
    printf("Сума найбільшого та найменшого чисел: %.2lf\n\n", sum);
}
void task_77() {
    double x1,x2,x3,x4,y1,y2,y3,y4;
    printf("Завдання 77.\nЗа координатами вершин чотирикутника визначити, опуклий він чи ні.\n\n");
    printf("Введіть координати 4 вершин чотирикутника x, y:\n");
    printf("Вершина 1 (x1,y1):\n");
    scanf("%lf %lf", &x1, &y1);
    printf("Вершина 2 (x2,y2):\n");
    scanf("%lf %lf", &x2, &y2);
    printf("Вершина 3 (x3,y3):\n");
    scanf("%lf %lf", &x3, &y3);
    printf("Вершина 4 (x4,y4):\n");
    scanf("%lf %lf", &x4, &y4);
    
    double d1 = (x2-x1)*(y3-y2)-(y2-y1)*(x3-x2);
    double d2 = (x3-x2)*(y4-y3)-(y3-y2)*(x4-x3);
    double d3 = (x4-x3)*(y1-y4)-(y4-y3)*(x1-x4);  
    double d4 = (x1-x4)*(y2-y1)-(y1-y4)*(x2-x1);
    
    if ((d1>0 && d2>0 && d3>0 && d4>0) || (d1<0 && d2<0 && d3<0 && d4<0)) {
        printf("Чотирикутник опуклий.\n\n");
    }
    else {
        printf("Чотирикутник неопуклий.\n\n");
    }
}

void task_86() {
    double h1, h2, h3;
    printf("Задвання 86.\nВідоме зростання трьох осіб. Визначити, чи однаково їхнє зростання.\n\n");
    printf("Введіть зріст першої особи:\n");
    scanf("%lf", &h1);
    printf("Введіть зріст другої особи:\n");
    scanf("%lf", &h2);
    printf("Введіть зріст третьої особи:\n");
    scanf("%lf", &h3);
    if (h1<=0 || h2<=0 || h3<=0) {
        printf("Помилка. Зріст не може дорівнювати нулю чи від'ємним значенням.\n");
    }
    if (h1 == h2 && h2 == h3) {
        printf("Зріст усіх трьох осіб однаковий.\n\n");
    }
    else {
        printf("Зріст трьох осіб не однаковий.\n\n");
    }
    
}


void task_90() {
    double a, b, c, x, y;
    printf("Завдання 90.\nДано речові позитивні числа a, b, c, x, y. З'ясувати, чи пройде цегла з ребрами a, b, c у прямокутний отвір зі сторонами x і y. Просовувати цеглу в отвір дозволяється тільки так, щоб кожне з його ребер було паралельно або перпендикулярно кожній із сторін отвору.\n\n");
    printf("Введіть ребро цеглини а:\n");
    scanf("%lf", &a);
    printf("Введіть ребро цеглини b:\n");
    scanf("%lf", &b);
    printf("Введіть ребро цеглини c:\n");
    scanf("%lf", &c);
    
    if (a<=0 || b<=0 || c<=0) {
        printf("Розміри цеглини не можуть приймати від'ємні значення або нуль.\n\n");
    }
    printf("Введіть сторону отвору x:\n");
    scanf("%lf", &x);
    printf("Введіть сторону отвору y:\n");
    scanf("%lf", &y);
    
    if (x<=0 || y<=0) {
        printf("Розміри отвору не можуть приймати від'ємні значення або нуль.\n\n");
    }
    int ab = (a<=x && b<=y) || (a<=y && b<=x);
    int bc = (b<=x && c<=y) || (b<=y && c<=x);
    int ac = (a<=x && c<=y) || (a<=y && c<=x);
    if (ab || bc || ac) {
        printf("Цеглина пройде в отвір.\n\n");
    }
    else {
        printf("Цеглина не пройде в отвір.\n\n");
    }
}

int main(void) {
    task_9();
    task_16();
    task_27();
    task_30();
    task_34();
    task_38();
    task_53();
    task_77();
    task_86();
    task_90();
    return 0;
}
int main(void) {
    task_9();
    task_16();
    task_27();
    task_30();
    task_34();
    task_38();
    task_53();
    task_77();
    
    return 0;
}
