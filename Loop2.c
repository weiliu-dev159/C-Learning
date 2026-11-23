#include <stdio.h>

int main(){
    //定义一个数组，存 5 个同学德 C 语言成绩
    int score[5] = {85, 90, 79, 92, 88};

    //数组长度自动计算，不用手动数
    int n = sizeof(score) / sizeof(score[0]);

    printf("=== 成绩表 ===\n");
    for (int i = 0; i < n; i++){
        printf("第 %d位同学：%d分\n", i + 1, score[i]);
    
    }

    //求总分和平均分
    int sum = 0;
    for (int i = 0; i < n; i++){
        sum += score[i];
    }
    printf("总分：%d，平均分：%.2f\n", sum, (float)sum / n);   
                           //↑ 这里是 5，应该是 %
       //这里插入求最大值的代码
       int max = score[0];  //先假设第 1个最大
       for (int i = 1; i < n; i++){  //从第 2 个开始比
           if (score[i] > max){  
            max = score[i];  //发现更大的，就更新
           }
       }
       printf("最高分：%d\n", max);
       //插入结束




    return 0;
}