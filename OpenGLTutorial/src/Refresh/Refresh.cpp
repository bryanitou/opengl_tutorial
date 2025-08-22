#include "Refresh.h"

Refresh::Refresh(float freq)
{
    this->freq = freq; // Hz
    this->wait_sleep = 1.0f / (this->freq * 10.0f) * 1e3; // Milliseconds
    this->dt = 1.0f / this->freq * 1e3; // Milliseconds
}

bool Refresh::GetOvershooted()
{
    this->Update(); 
    return this->overshooted;
}

float Refresh::GetSleepTimeMilliseconds()
{
    return this->wait_sleep;
}

float Refresh::GetDtMilliseconds()
{
    return this->dt;
}

void Refresh::Reset()
{
    this->current_inner_t = std::chrono::high_resolution_clock::now();
}

void Refresh::Update()
{
    // All in milliseconds
    this->elapsed_inner = 1.e-6 * std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::high_resolution_clock::now() - this->current_inner_t).count();
    this->overshooted = this->elapsed_inner > this->dt;
}