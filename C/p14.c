/*
**using two POSIX threads (pthread) and a mutex + condition variable.
**Let's print numbers from 1 to 20 alternately using two threads:
** Thread 1 prints odd numbers: 1, 3, 5, 7...
** Thread 2 prints even numbers: 2, 4, 6, 8...
** The synchronization mechanism ensures the output is always in the correct order.
**
*/

#include <stdio.h>
#include <pthread.h>

pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t cond = PTHREAD_COND_INITIALIZER;

int num = 1;
int turn = 1;

void *thread1(void *arg)
{
    while (num <= 20)
    {
        pthread_mutex_lock(&lock);

        while (turn != 1 && num <= 20)
        {
            pthread_cond_wait(&cond, &lock);
        }

        if (num <= 20)
        {
            printf("%d ", num);
            num++;
            turn = 2;
        }

        pthread_cond_signal(&cond);

        pthread_mutex_unlock(&lock);
    }

    return NULL;
}

void *thread2(void *arg)
{
    while (num <= 20)
    {
        pthread_mutex_lock(&lock);

        while (turn != 2 && num <= 20)
        {
            pthread_cond_wait(&cond, &lock);
        }

        if (num <= 20)
        {
            printf("%d ", num);
            num++;
            turn = 1;
        }

        pthread_cond_signal(&cond);

        pthread_mutex_unlock(&lock);
    }

    return NULL;
}

int main(void)
{
    pthread_t t1, t2;

    pthread_create(&t1, NULL, thread1, NULL);
    pthread_create(&t2, NULL, thread2, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    pthread_mutex_destroy(&lock);
    pthread_cond_destroy(&cond);

    printf("\n");

    return 0;
}
