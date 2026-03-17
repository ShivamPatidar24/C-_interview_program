#include <iostream>
#include <thread>
#include <queue>
#include <mutex>
#include <condition_variable>
using namespace std;

queue<int> buffer;
const int MAX = 5;
mutex m;
condition_variable cv;

void producer() {
    for (int i = 1; i <= 10; i++) {
        unique_lock<mutex> ul(m);
        cv.wait(ul, [] { return buffer.size() < MAX; });

        buffer.push(i);
        cout << "Produced: " << i << endl;

        cv.notify_all();
    }
}

void consumer() {
    for (int i = 1; i <= 10; i++) {
        unique_lock<mutex> ul(m);
        cv.wait(ul, [] { return !buffer.empty(); });

        int item = buffer.front();
        buffer.pop();
        cout << "Consumed: " << item << endl;

        cv.notify_all();
    }
}

int main() {
    thread p(producer);
    thread c(consumer);

    p.join();
    c.join();
}


















// #include <iostream>
// #include <thread>
// #include <mutex>
// #include <condition_variable>
// #include <queue>
// using namespace std;

// queue<int> buffer;          // ✅ queue instead of vector
// mutex m;
// condition_variable cv;
// bool finished = false;

// void producer()
// {
//     for (int i = 0; i < 20; i++)
//     {
//         int num = rand() % 20 + 1;

//         {
//             unique_lock<mutex> lock(m);
//             buffer.push(num);                 // enqueue
//             cout << "Produced: " << num << endl;
//         }

//         cv.notify_all();
//         this_thread::sleep_for(chrono::milliseconds(100));
//     }

//     {
//         unique_lock<mutex> lock(m);
//         finished = true;
//     }
//     cv.notify_all();
// }

// void consumer(int id)
// {
//     while (true)
//     {
//         int val = -1;

//         {
//             unique_lock<mutex> lock(m);
//             cv.wait(lock, [] {
//                 return !buffer.empty() || finished;
//             });

//             if (buffer.empty() && finished)
//                 break;

//             val = buffer.front();             // dequeue
//             buffer.pop();

//             cout << "Consumer " << id << " consumed: " << val << endl;
//         }

//         this_thread::sleep_for(chrono::milliseconds(120));
//     }
// }

// int main()
// {
//     srand(time(NULL));

//     thread p(producer);
//     thread c1(consumer, 1);
//     thread c2(consumer, 2);

//     p.join();
//     c1.join();
//     c2.join();
// }
