#include <iostream.h>
template <typename Type>	//type template parameter
class Stack{
	private:	//** These members are visible only to other
				//** members and friends (see Section 11.6.4)
		Type *stackPtr;
		int maxLen;
		int topSub;
	public:		//** These members are visible to clients
		Stack(int stackSize){	//** A constructor
			if(stackSize < 1)
				cerr << "Error in constructor--stack size too small";
			else if(stackSize > 1000)
				cerr << "Error in constructor--stack size too large";
			else if(Type != float && Type != int)
				cerr << "Error in constructor--invalid data type for stack";
			else{
				stackPtr = new Type [stackSize];
				maxLen = stackSize - 1;
				topSub = -1;
			}
		}
		~Stack() {delete [] stackdPtr;};		//** A deconstructor
		void push(Type number){
			if(topSub == maxLen)
				cerr << "Error in push--stack is full\n";
			else stackPtr[++topSub] = number;
		}
		void pop(){
			if(empty())
				cerr << "Error in pop--stack is empty\n";
			else topSub--;
		}
		Type top() {
			if(empty())
				cerr << "Error in top--stack is empty\n";
			else
				return (stackPtr[topSub]);
		}
		int empty() {return (topSub == -1);}
};
