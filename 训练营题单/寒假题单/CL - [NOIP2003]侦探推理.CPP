#include <stdio.h>
#include <string.h>

#define MAX_M 25
#define MAX_P 105
#define MAX_LEN 255

int M, N, P;
char names[MAX_M][MAX_LEN];
char statements[MAX_P][MAX_LEN];
int statement_speaker[MAX_P];

char days[7][20] = {
    "Monday", "Tuesday", "Wednesday", "Thursday", 
    "Friday", "Saturday", "Sunday"
};

// 解析语句类型
int parse_statement(char *stmt, int *target, int *day) {
    if (strcmp(stmt, "I am guilty.") == 0) {
        return 1; // 说自己是凶手
    }
    if (strcmp(stmt, "I am not guilty.") == 0) {
        return 2; // 说自己不是凶手
    }
    
    // 检查 XXX is guilty.
    char temp[MAX_LEN];
    strcpy(temp, stmt);
    char *pos = strstr(temp, " is guilty.");
    if (pos != NULL && pos[11] == '\0') {
        *pos = '\0';
        for (int i = 0; i < M; i++) {
            if (strcmp(temp, names[i]) == 0) {
                *target = i;
                return 3; // 说某人是凶手
            }
        }
    }
    
    // 检查 XXX is not guilty.
    strcpy(temp, stmt);
    pos = strstr(temp, " is not guilty.");
    if (pos != NULL && pos[15] == '\0') {
        *pos = '\0';
        for (int i = 0; i < M; i++) {
            if (strcmp(temp, names[i]) == 0) {
                *target = i;
                return 4; // 说某人不是凶手
            }
        }
    }
    
    // 检查 Today is XXX.
    if (strncmp(stmt, "Today is ", 9) == 0) {
        char day_str[20];
        strcpy(day_str, stmt + 9);
        // 去掉最后的句点
        if (day_str[strlen(day_str) - 1] == '.') {
            day_str[strlen(day_str) - 1] = '\0';
        }
        for (int i = 0; i < 7; i++) {
            if (strcmp(day_str, days[i]) == 0) {
                *day = i;
                return 5; // 说今天是某天
            }
        }
    }
    
    return 0; // 其他无关语句
}

int main() {
    scanf("%d %d %d", &M, &N, &P);
    
    for (int i = 0; i < M; i++) {
        scanf("%s", names[i]);
    }
    
    char line[MAX_LEN];
    getchar(); // 读取换行
    
    for (int i = 0; i < P; i++) {
        fgets(line, sizeof(line), stdin);
        line[strcspn(line, "\n")] = 0; // 去掉换行
        
        // 分离说话者和语句
        char *colon = strchr(line, ':');
        if (colon == NULL) continue;
        *colon = '\0';
        char *speaker = line;
        char *stmt = colon + 2; // 跳过冒号和空格
        
        // 记录说话者编号
        int found = 0;
        for (int j = 0; j < M; j++) {
            if (strcmp(speaker, names[j]) == 0) {
                statement_speaker[i] = j;
                strcpy(statements[i], stmt);
                found = 1;
                break;
            }
        }
    }
    
    int possible_guilty[MAX_M] = {0};
    int possible_count = 0;
    
    // 枚举凶手
    for (int guilty = 0; guilty < M; guilty++) {
        // 枚举星期几
        for (int today = 0; today < 7; today++) {
            int person_liar[MAX_M]; // -1未定，0说真话，1说谎
            for (int i = 0; i < M; i++) person_liar[i] = -1;
            
            int consistent = 1;
            
            for (int i = 0; i < P && consistent; i++) {
                int speaker = statement_speaker[i];
                int target = -1, day = -1;
                int type = parse_statement(statements[i], &target, &day);
                

                if (type == 0) continue; // 无关语句，不影响判断
                
                int truth = 0; // 这句话是否为真
                
                switch (type) {
                    case 1: // I am guilty.
                        truth = (speaker == guilty);
                        break;
                    case 2: // I am not guilty.
                        truth = (speaker != guilty);
                        break;
                    case 3: // XXX is guilty.
                        truth = (target == guilty);
                        break;
                    case 4: // XXX is not guilty.
                        truth = (target != guilty);
                        break;
                    case 5: // Today is XXX.
                        truth = (day == today);
                        break;
                }
                
                // 判断是否矛盾
                if (person_liar[speaker] == -1) {
                    person_liar[speaker] = !truth;
                } else {
                    if (person_liar[speaker] != !truth) {
                        consistent = 0;
                    }
                }
            }
            
            if (!consistent) continue;
            
            // 统计说谎人数
            int known_liars = 0, unknown = 0;
            for (int i = 0; i < M; i++) {
                if (person_liar[i] == 1) known_liars++;
                else if (person_liar[i] == -1) unknown++;
            }
            
            // 检查是否满足条件：已知说谎人数 ≤ N ≤ 已知说谎人数 + 未知人数
            if (known_liars <= N && known_liars + unknown >= N) {
                possible_guilty[guilty] = 1;
                break; // 这个凶手至少有一种情况成立，无需检查其他星期
            }
        }
    }
    
    // 统计结果
    for (int i = 0; i < M; i++) {
        if (possible_guilty[i]) possible_count++;
    }
    
    if (possible_count == 0) {
        printf("Impossible\n");
    } else if (possible_count == 1) {
        for (int i = 0; i < M; i++) {
            if (possible_guilty[i]) {
                printf("%s\n", names[i]);
                break;
            }
        }
    } else {
        printf("Cannot Determine\n");
    }
    
    return 0;
}
#if 0
明明同学最近迷上了侦探漫画《柯南》并沉醉于推理游戏之中，于是他召集了一群同学玩推理游戏。游戏的内容是这样的，明明的同学们先商量好由其中的一个人充当罪犯（在明明不知情的情况下），明明的任务就是找出这个罪犯。接着，明明逐个询问每一个同学，被询问者可能会说：

证词中出现的其他话，都不列入逻辑推理的内容。

明明所知道的是，他的同学中有N个人始终说假话，其余的人始终说真。

现在，明明需要你帮助他从他同学的话中推断出谁是真正的凶手，请记住，凶手只有一个！


Input
输入由若干行组成，第一行有二个整数，M（1≤M≤20）、N（1≤N≤M）和P（1≤P≤100）；M是参加游戏的明明的同学数，N是其中始终说谎的人数，P是证言的总数。接下来M行，每行是明明的一个同学的名字（英文字母组成，没有主格，全部大写）。
往后有P行，每行开始是某个同学的名宇，紧跟着一个冒号和一个空格，后面是一句证词，符合前表中所列格式。证词每行不会超过250个字符。
输入中不会出现连续的两个空格，而且每行开头和结尾也没有空格。
Output
如果你的程序能确定谁是罪犯，则输出他的名字；如果程序判断出不止一个人可能是罪犯，则输出 Cannot Determine；如果程序判断出没有人可能成为罪犯，则输出 Impossible。
Sample 1
Inputcopy	Outputcopy
3 1 5
MIKE
CHARLES
KATE
MIKE: I am guilty.
MIKE: Today is Sunday.
CHARLES: MIKE is guilty.
KATE: I am guilty.
KATE: How are you??
MIKE
#endif