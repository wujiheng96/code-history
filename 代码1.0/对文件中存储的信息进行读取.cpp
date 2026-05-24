#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 学生结构体定义
typedef struct Stu {
    int number;
    char Stu_class[10];
    char name[10];
    int grade;
} STU;

// 班级成绩统计结构体（支持动态班级统计）
typedef struct ClassGrade {
    char class_name[10];
    int total_grade;  // 班级总分
    int student_count;// 班级学生人数
} CLASS_GRADE;

int main() {
    // 1. 打开输入文件1.txt
    FILE* fp1 = fopen("1.txt", "r");
    if (fp1 == NULL) {
        perror("打开1.txt失败");
        return 1;
    }

    // 第一步：先统计学生总数（两次读取文件，先计数再存数据）
    int student_total = 0;
    STU temp_stu;
    // 第一次读取：仅统计学生数量
    while (fscanf(fp1, "%d %s %s %d", &temp_stu.number, temp_stu.Stu_class,
                  temp_stu.name, &temp_stu.grade) == 4) {
        student_total++;
    }
    rewind(fp1); // 将文件指针移回文件开头，准备二次读取

    // 分配存储所有学生数据的内存
    STU* stu_arr = (STU*)malloc(sizeof(STU) * student_total);
    if (stu_arr == NULL) {
        perror("学生内存分配失败");
        fclose(fp1);
        return 1;
    }

    // 第二次读取：读取所有学生数据到内存数组
    for (int i = 0; i < student_total; i++) {
        fscanf(fp1, "%d %s %s %d", &stu_arr[i].number, stu_arr[i].Stu_class,
               stu_arr[i].name, &stu_arr[i].grade);
    }
    fclose(fp1); // 关闭输入文件

    // 2. 初始化统计变量
    int all_total_grade = 0;        // 所有学生总分
    int grade_90_above = 0;         // 90分以上人数
    int grade_80_89 = 0;            // 89-80分人数
    int grade_70_79 = 0;            // 79-70分人数
    int grade_60_69 = 0;            // 69-60分人数
    int grade_60_under = 0;         // 60分以下人数
    CLASS_GRADE* class_arr = NULL;  // 班级统计数组
    int class_total = 0;            // 班级总数

    // 3. 遍历学生数组，进行总分、班级、分数段统计
    for (int i = 0; i < student_total; i++) {
        int cur_grade = stu_arr[i].grade;
        all_total_grade += cur_grade; // 累加总分数

        // 分数段统计
        if (cur_grade >= 90) {
            grade_90_above++;
        } else if (cur_grade >= 80 && cur_grade <= 89) {
            grade_80_89++;
        } else if (cur_grade >= 70 && cur_grade <= 79) {
            grade_70_79++;
        } else if (cur_grade >= 60 && cur_grade <= 69) {
            grade_60_69++;
        } else {
            grade_60_under++;
        }

        // 班级统计（动态判断班级是否已存在）
        int class_exist = 0;
        for (int j = 0; j < class_total; j++) {
            // 班级已存在，累加总分和人数
            if (strcmp(stu_arr[i].Stu_class, class_arr[j].class_name) == 0) {
                class_arr[j].total_grade += cur_grade;
                class_arr[j].student_count++;
                class_exist = 1;
                break;
            }
        }

        // 班级不存在，新增班级并初始化
        if (!class_exist) {
            class_total++;
            // 重新分配班级数组内存
            class_arr = (CLASS_GRADE*)realloc(class_arr, sizeof(CLASS_GRADE) * class_total);
            if (class_arr == NULL) {
                perror("班级内存分配失败");
                free(stu_arr);
                return 1;
            }
            // 复制班级名称，初始化总分和人数
            strcpy(class_arr[class_total - 1].class_name, stu_arr[i].Stu_class);
            class_arr[class_total - 1].total_grade = cur_grade;
            class_arr[class_total - 1].student_count = 1;
        }
    }

    // 4. 计算总平均分（整数）
    int all_average = all_total_grade / student_total;

    // 5. 打开输出文件2.txt，写入统计结果
    FILE* fp2 = fopen("2.txt", "w");
    if (fp2 == NULL) {
        perror("打开2.txt失败");
        free(stu_arr);
        free(class_arr);
        return 1;
    }

    // 写入总平均分（带正确空格，匹配样例格式）
    fprintf(fp2, "all ave %d\n", all_average);

    // 写入每个班级的平均分（带正确空格）
    for (int i = 0; i < class_total; i++) {
        int class_average = class_arr[i].total_grade / class_arr[i].student_count;
        fprintf(fp2, "%s ave %d\n", class_arr[i].class_name, class_average);
    }

    // 写入分数段统计结果（完全匹配样例格式）
    fprintf(fp2, "90 Above:%d\n", grade_90_above);
    fprintf(fp2, "89-80:%d\n", grade_80_89);
    fprintf(fp2, "79-70:%d\n", grade_70_79);
    fprintf(fp2, "69-60:%d\n", grade_60_69);
    fprintf(fp2, "60 Under:%d\n", grade_60_under);

    // 6. 关闭文件，释放所有堆内存，避免内存泄漏
    fclose(fp2);
    free(stu_arr);
    free(class_arr);

    return 0;
}