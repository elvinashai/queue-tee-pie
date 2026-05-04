#include <iostream>
#include "src/queue_tees.hpp"

using namespace std;

// simple test class
class Puppy : public Cutie {
public:
  Puppy() : Cutie("Puppy", 10) {}

  string get_description() override { return "Puppy"; }
  int get_cuteness_rating() override { return 10; }
};

int main() {
  QueueTees queue;

  Puppy puppy;

  cout << queue.size() << endl;

  queue.enqueue(&puppy);

  cout << queue.size() << endl;

  cout << queue.dequeue()->get_description() << endl;

  return 0;
}