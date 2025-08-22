#pragma once

// System libraries
#include <chrono>
#include <cmath>

class Refresh
{
public:
	Refresh(float freq);
	Refresh() : Refresh(60){};

private:

	std::chrono::steady_clock::time_point current_inner_t;
	float elapsed_inner{ INFINITY };

	float freq{INFINITY};
	float wait_sleep{INFINITY};
	float dt{ INFINITY };

	bool overshooted{ false };

public:

	bool GetOvershooted();
	float GetSleepTimeMilliseconds();

	float GetDtMilliseconds();

public:
	void Reset();
	void Update();

};