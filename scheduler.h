#pragma once
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>

// TODO

typedef struct {
    void (*tick)(void*);
    void* data;
    size_t dataSize;

    unsigned int finishTickID;
} scheduler_job;

typedef struct {
    scheduler_job* jobTable;
    int jobTableSize;

    unsigned int currentTickID;
} scheduler_t;

static scheduler_t* scheduler_init(scheduler_t* scheduler, int jobTableSize) {
    scheduler->jobTableSize = jobTableSize;
    scheduler->jobTable = malloc(jobTableSize * sizeof *scheduler->jobTable);
}

static bool scheduler_schedule(scheduler_t* scheduler, scheduler_job newJob) {
}

static bool scheduler_deschedule(scheduler_t* sch, scheduler_job* job) {
}

static bool scheduler_tick(scheduler_t* sch) {
    int tick = sch->currentTickID;
    int slot = tick % sch->jobTableSize;
}
