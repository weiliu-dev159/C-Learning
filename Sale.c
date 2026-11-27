#include <stdio.h>

int main(){
    //1.基础数据，月份，销量，单价
    int month[3] = {9, 10, 11};
    int sales[3] = {120, 95, 180};  //销售（台）
    int price[3] = {2999, 2999, 2699};  //单价（元），11月降价了

    int n = sizeof(sales) / sizeof(sales[0]);

    //2.打印明确流水，并计算总销售额
    printf("=== 近三个月数码产品销售流水 ===\n");
    int total_amount = 0; //总销售额  少一个 n
    int total_sales = 0; //总销量

    for (int i = 0; i < n; i++){
        int amount = sales[i] * price[i];  //当月销售额 = 销量 * 单价
        total_amount += amount;  //补充，累加总流水
        total_sales += sales[i];   //累计总销量
        

        printf("%d月：卖出 %3d台，单价 %d元，当月流水 %6d元\n",
                    month[i], sales[i], price[i], amount);
    }

    printf("---------------------------\n");
    printf("近三个月总销量：%d 台\n", total_sales);
    printf("近三个月总流水：%d 元\n", total_amount);

    //3.打擂台找“销售旺季”（销量最高的月份）
    int max_sales = sales[0];
    int pos = 0;
    for (int i = 1; i < n; i++){
        if (sales[i] > max_sales){
            max_sales = sales[i];
            pos = i;
        }
    }
    printf("销售旺季是：%d月，共卖出 %d 台\n", month[pos], max_sales);

    //4.计算平均每月销量（保留一位小数）
    float avg_sales = (float)total_sales / n;
    printf("平均每月销量：%.1f 台\n", avg_sales);

    return 0;

}