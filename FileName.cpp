#include <iostream>
#include <deque>

#include "Executer001.hpp"
#include "MemoryUnit002.hpp"
#include "Table001.hpp"


struct ProcessUnit {
	//Table Rnd;
	Executer Ec;
	MemoryAndSweeper Mas;
};

void Init(ProcessUnit& In) {
	//~~~~
}
void UnInit(ProcessUnit& In) {
	//~~~~
}

struct NPU {//NON Process Units.
	std::deque<ProcessUnit> Units;
	MemoryAndSweeper MAS;
	Table Central;
};

void AddUnit(NPU& In) {
	In.Units.push_back({});
}

void AddUnit(NPU& In,const ProcessUnit& PU) {
	In.Units.push_back(PU);
}


int main() {
	NPU NPU_Katana_One;
	//~~~~~~----------------
}