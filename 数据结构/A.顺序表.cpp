//线性表
#include <iostream>
using namespace std;

#define MAXSIZE  100
typedef int ElemType;

//存储结构
struct SeqList
{
    ElemType *data;
    int length; 
};

//顺序表-动态分配内存地址初始化
SeqList* initList ()
{
    SeqList* L = (SeqList*)malloc(sizeof(SeqList));
    L->data = (ElemType*)malloc(sizeof(ElemType)*MAXSIZE);
    L->length = 0;
    return L;
}

//顺序表-在尾部添加元素
int appendElem(SeqList *L , ElemType e)
{
    if (L->length >= MAXSIZE )
    {
        cout<<"Sequence table is full"<<'\n';
        return 0;
    }
    L->data[L->length] = e;
    L->length++;
    return 1;
}

//顺序表-遍历
void ListElem (SeqList *L)
{
    for (int i=0;i<L->length;i++){
        cout<<L->data[i]<<' ';
    }
    cout<<'\n';
}

//顺序表-插入元素
int insertElem (SeqList *L , int pos , ElemType e)
{
    if(L->length >= MAXSIZE)
    {
        cout<<"Sequence table is full.\n";
        return 0;
    }

    if(pos < 1 || pos > L->length)
    {
        cout<<"postion is error.\n";
        return 0;
    }

    if (pos <= L->length)
    {
        for (int i = L->length;i >=pos-1; i--)
        {
            L->data[i+1]=L->data[i];
        }
        L->data[pos-1]=e;
        L->length++;
    }
    return 1;
}

//顺序表-删除元素
int deleteElem (SeqList *L, int pos, ElemType *e)
{
    if(L->length == 0)
    {
        cout<<"Empty List!\n";
        return 0;
    }

    if (pos < 1 || pos > L->length)
    {
        cout<<"Delete postion is wrong!\n";
        return  0;
    }

    *e = L->data[pos-1];
    if(pos < L->length)
    {
        for (int i = pos; i < L->length; i++)
        {
            L->data[i-1] = L->data[i];
        }
    }
    L->length--;
    return 1;
}

//顺序表-查找
int findElem(SeqList *L, ElemType e)
{
    if(L->length == 0)
    {
        cout<<"Empty list!\n";
        return 0;
    }

    for (int i = 0; i < L->length; i++)
    {
        if(L->data[i] == e)
        {
            return i +1;
        }
    }
    return 0;
}

int main(){
    SeqList* list=initList();
    cout<<"Initialized successfully,current occupied length is "<<list->length<<".\n";
    cout<<"Current Occupied Memoory "<<sizeof(list->data)<<" byte"<<".\n";
    appendElem(list, 88);
    appendElem(list, 45);
    appendElem(list, 43);
    appendElem(list, 17);
    appendElem(list, 67);
    ListElem(list);
    insertElem(list, 2 , 18 );
    ListElem(list);
    ElemType delData;
    deleteElem(list, 6, &delData);
    cout<<"Deleted data is "<<delData<<".\n";
    ListElem(list);
    cout<<findElem(list, 43);
    return 0;
}