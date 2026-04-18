{\rtf1\ansi\ansicpg1252\cocoartf2867
\cocoatextscaling0\cocoaplatform0{\fonttbl\f0\fswiss\fcharset0 Helvetica;}
{\colortbl;\red255\green255\blue255;}
{\*\expandedcolortbl;;}
\paperw11900\paperh16840\margl1440\margr1440\vieww11520\viewh8400\viewkind0
\pard\tx720\tx1440\tx2160\tx2880\tx3600\tx4320\tx5040\tx5760\tx6480\tx7200\tx7920\tx8640\pardirnatural\partightenfactor0

\f0\fs24 \cf0 #include<stdio.h>\
#define N 10\
\
typedef struct queue\
\{\
    int a[N];\
    int front,rear;\
\}queue;\
\
queue q1,q2;\
\
void init(queue *q)\
\{\
    q->front=0;\
    q->rear=-1;\
\}\
\
int isempty(queue *q)\
\{\
    return (q->front>q->rear);\
\}\
\
void enqueue(queue *q,int x)\
\{\
    if(q->rear==N-1)\
        printf("\\nQueue Overflow");\
    else\
    \{\
        q->rear++;\
        q->a[q->rear]=x;\
    \}\
\}\
\
int dequeue(queue *q)\
\{\
    if(isempty(q))\
        return -1;\
    else\
    \{\
        int x=q->a[q->front];\
        q->front++;\
        return x;\
    \}\
\}\
\
void push(int x)\
\{\
    enqueue(&q2,x);\
\
    while(!isempty(&q1))\
    \{\
        enqueue(&q2,dequeue(&q1));\
    \}\
\
    queue temp=q1;\
    q1=q2;\
    q2=temp;\
\}\
\
int pop()\
\{\
    if(isempty(&q1))\
        return -1;\
    else\
        return dequeue(&q1);\
\}\
\
void display()\
\{\
    int i;\
    if(isempty(&q1))\
        printf("\\nStack is empty...");\
    else\
    \{\
        for(i=q1.front;i<=q1.rear;i++)\
            printf("\\n%d",q1.a[i]);\
    \}\
\}\
\
int main()\
\{\
    int ch,x;\
    init(&q1);\
    init(&q2);\
\
    while(1)\
    \{\
        printf("\\n1-PUSH\\n2-POP\\n3-DISPLAY\\n4-EXIT\\nEnter Choice=");\
        scanf("%d",&ch);\
\
        if(ch==4)\
            break;\
\
        switch(ch)\
        \{\
            case 1:\
                printf("\\nEnter element=");\
                scanf("%d",&x);\
                push(x);\
                break;\
\
            case 2:\
                x=pop();\
                if(x==-1)\
                    printf("\\nStack Underflow...");\
                else\
                    printf("\\nPopped Element=%d",x);\
                break;\
\
            case 3:\
                display();\
                break;\
\
            default:\
                printf("\\nInvalid Choice...");\
        \}\
    \}\
    return 0;\
\}}