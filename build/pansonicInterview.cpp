#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <sys/resource.h>
#include <vector>
using namespace std;

vector<int> buffer;
mutex m;
condition_variable cv;
bool finished = false;      // Producer done flag

void producer()
{
    for (int i = 0; i < 20; i++)
    {
        int num = rand() % 20 + 1;

        {
            unique_lock<mutex> lock(m);
            buffer.push_back(num);
            cout << "Produced: " << num << endl;
        }

        cv.notify_all();
        this_thread::sleep_for(chrono::milliseconds(100));
    }

    // Producer finished now
    {
        unique_lock<mutex> lock(m);
        finished = true;
    }

    cv.notify_all();
}

void consumer(int id)
{
    while (true)
    {
        int val = -1;

        {
            unique_lock<mutex> lock(m);

            cv.wait(lock, []() {
                return !buffer.empty() || finished;
            });

            // अगर buffer empty है और producer finished है → consumer exit
            if (buffer.empty() && finished)
                break;

            val = buffer.back();
            buffer.pop_back();

            cout << "Consumer " << id << " consumed: " << val << endl;
        }

        cv.notify_all();
        this_thread::sleep_for(chrono::milliseconds(120));
    }
}

int main()
{
    srand(time(NULL));

    thread p(producer);
    thread c1(consumer, 1);
    thread c2(consumer, 2);

    p.join();
    c1.join();
    c2.join();

    return 0;
}



