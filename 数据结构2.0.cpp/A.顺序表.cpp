#include <iostream>
using namespace std;

#define MAXSIZE 100
typedef int ElemType;

//顺序表存储结构
struct SeqList
{
    ElemType *data;
    int length;
};

//对顺序表进行初始化
SeqList* initList()
{
    SeqList *list = new SeqList;
    list->data = new ElemType[MAXSIZE];
    list->length = 0;
    return list;
}

//查询表内元素数量
int sizeList(SeqList* list)
{
    if(list == NULL)
    {
        cout<<"Nullptr pointer!\n";
        return -1;
    }

    cout<<"List's length is "<<list->length<<"!\n";
    return list->length;
}

//尾部添加元素
int appendElem(SeqList* list ,ElemType e)
{
    if(list == NULL)
    {
        cout<<"Nullptr pointer!\n";
        return -1;
    }
    if(list->length >= MAXSIZE)
    {
        cout<<"SeqList is full!\n";
        return -1;
    }
    list->data[list->length] = e;
    list->length++;
    return 1;
}

//遍历输出顺序表元素
int ListElem(SeqList* list)
{
    if(list == NULL)
    {
        cout<<"Nullptr pointer!\n";
        return -1;
    }
    sizeList(list);
    for (int i = 0 ;i <list->length ;i++)
    {
        cout<<"The "<<i+1<<" element is "<<list->data[i]<<'\n';
    }
    return 1;
}

//表内插入元素
int insertElem (SeqList *list, int pos, ElemType e)
{
    if(list == NULL)
    {
        cout<<"Nullptr pointer!\n";
        return -1;
    }
    
    if(list->length >= MAXSIZE)
    {
        cout<<"SeqList is full!\n";
        return -1;
    }

    if(pos < 1 || pos > list->length+1)
    {
        cout<<"Inserted position is error!\n";
        return -1;
    }

    for (int i = list->length; i >= pos; i--)
    {
        list->data[i] = list->data[i-1];
    }
    list->data[pos-1] = e;
    list->length++;
    return 1;
}

//表内删除元素
int deleteElem (SeqList *list, int pos, ElemType *e)
{

    if(list == NULL)
    {
        cout<<"Nullptr pointer!\n";
        return -1;
    }

    if(list->length == 0)
    {
        cout<<"SeqList is empty!\n";
        return -1;
    }

    if(pos < 1 || pos > list->length)
    {
        cout<<"Delete position is wrong!\n";
        return -1;
    }

    *e = list->data[pos-1];
    for (int i = pos-1; i < list->length-1; i++)
    {
        list->data[i] = list->data[i+1];
    }
    list->length--;
    return 1;
}

//顺序表查找
int findElem(SeqList* list, ElemType e)
{

    if(list == NULL)
    {
        cout<<"Nullptr pointer!\n";
        return -1;
    }

    if(list->length == 0)
    {
        cout<<"SeqList is empty!\n";
        return -1;
    }
    
    for (int i = 0; i < list->length; i++)
    {
        if(list->data[i] == e)
        {
            cout<<"Find position is "<<i+1<<'\n';
            return 1;
        }
    }
    cout<<"No find!\n";
    return -1;
}

//删除顺序表
int deleteList(SeqList* list)
{
    if(list == NULL)
    {
        cout<<"Nullptr pointer!\n";
        return -1;
    }
    delete[] list->data;
    delete list;
    return 1;
}

int main()
{
    SeqList *list = initList();
    cout<<"Initialized successfully!\n";
    int cnt = sizeList(list);
    if(cnt == -1)
    {
        return -1;
    }
    appendElem(list, 100);
    appendElem(list, 250);
    insertElem(list, 2, 145);
    insertElem(list, 1, 700);
    ListElem(list);
    ElemType e;
    deleteElem(list, 1, &e);
    cout<<"Delete element is "<<e<<'\n';
    ListElem(list);
    findElem(list, 10086);
    deleteList(list);
    return 0;
}