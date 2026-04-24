#pragma once

// TODO

typedef struct {
    void (*tick)(void*);
    void (*finish)(void*);
    void* tickData;
    size_t tickDataSize;
    void* finishData;
    size_t finishDataSize;

    unsigned int finishTickID;
} scheduler_job;

typedef struct {
    scheduler_job* jobTable;
    int jobTableSize;

    unsigned int currentTickID;
} scheduler_t;

static scheduler_schedule(scheduler_t* scheduler, scheduler_job newJob) {
}

static scheduler_tick(scheduler_t* scheduler) {
}

