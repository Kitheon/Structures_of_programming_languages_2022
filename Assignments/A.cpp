class A{
	public:
		draw(){
			cout << "A" << endl;	
		}
};

class B : public A{
	public:
		draw(){
			cout << "B" << endl;	
		}
};

class C : public B{
	public:
		draw(){
			cout << "C" << endl;	
		}
};

int main(){
	A* ptr_A = new A;
	B* ptr_B = new B;
	C* ptr_C = new C;
	
	ptr_A -> draw();		//static
	
	ptr_A = ptr_B;			//dynamic
	ptr_A -> draw();
	
	prr_A = ptr_C;			//dynamic
	ptr_A -> draw();
	
	return 0;
}

