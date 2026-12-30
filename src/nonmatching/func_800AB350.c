/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f15A30.c.
 * gameAudioThread (func_800AB350, renames.json), 916B.
 * PROTOTYPE FIX REQUIRED: include/prototypes.h
 * declares void gameAudioThread(void); the asm
 * takes the scheduler pointer in $a0
 * (osCreateThread argument) -- patch changes that
 * one line to void gameAudioThread(void *).
 * alAudioFrame and globals D_801295B0, D_802008A0,
 * D_801295C4, D_801295C8, D_801295CC, D_802008D0 and
 * D_80137650 are absent from the headers, local
 * externs; D_801FE320/D_801FE330 are s32 there,
 * address cast. Creates two 8-message queues,
 * registers with gameSchedAddClient(arg, client,
 * queue), and fetches the command queue from
 * gameSchedAudioCmdQueue(arg). Message loop on the
 * first queue: type 3 increments the stop count and
 * calls alSeqpStop(&D_802008D0); type 1 is ignored
 * once the stop count is exactly 1, other types are
 * ignored. A type-1 frame computes samples =
 * ceil((u8)D_801295B0 * D_802008A0 / 60.0f) rounded
 * up to a multiple of 16, picks task slot
 * D_801295C4 (88-byte records) and buffer index
 * D_801295C8 % 3, ages the DMA cache, sets
 * D_801295CC[index] to (samples - prevAiLength/4 +
 * 0x60) & 0xFFF0 raised to at least samples - 0x10,
 * and calls alAudioFrame(D_801FE320[slot],
 * &D_80200D54, osVirtualToPhysical(D_801FE330[index]),
 * D_801295CC[index]). The task record is filled
 * (type 2, func_80115FD0/func_801160A0 code range,
 * D_80137650 with size 0x800, output buffer and
 * 8-aligned produced length, reply queue) and sent
 * to the command queue; prevAiLength/4 refreshes
 * from osAiGetLength() >> 2, D_801295C8 increments,
 * D_801295C4 flips, the reply is received, and
 * osAiSetNextBuffer(D_801FE330[index],
 * D_801295CC[index] * 4) queues the audio.
 */

#ifdef NON_MATCHING
extern u8 D_801295B0;
extern s32 D_802008A0;
extern s32 D_801295C4;
extern s32 D_801295C8;
extern s16 D_801295CC[];
extern char D_802008D0[];
extern char D_80137650[];
extern void func_80115FD0(void);
extern void func_801160A0(void);
extern s32 alAudioFrame(void *, void *, u32, s32);

void gameAudioThread(void *arg) {
    char tasks[2][88];
    char client[4];
    void *msgs2[8];
    char queue2[24];
    void *msgs1[8];
    char queue1[24];
    void *msg = NULL;
    s32 cmdQueue;
    s32 prevLength = 0;
    s32 stopCount = 0;

    osCreateMesgQueue(queue1, (s32)msgs1, 8);
    osCreateMesgQueue(queue2, (s32)msgs2, 8);
    gameSchedAddClient((char *)arg, (Gfx *)client, (s32)queue1);
    cmdQueue = gameSchedAudioCmdQueue((s32)arg);
    for (;;) {
        s32 type;

        osRecvMesg((Struct_D_80129F40 *)queue1, (s32 *)&msg, 1);
        type = *(s16 *)msg;
        if (type == 1) {
            f32 exact;
            s32 samples;
            s32 index;
            char *task;
            s32 *buffer;
            s32 *aiBuffer;
            s16 *length;
            s32 produced;

            if (stopCount == 1) {
                continue;
            }
            exact = (f32)D_801295B0 * (f32)D_802008A0 / 60.0f;
            samples = (s32)exact;
            if ((f32)samples < exact) {
                samples++;
            }
            if ((samples & 0xF) != 0) {
                samples = (samples & ~0xF) + 0x10;
            }
            index = D_801295C8 % 3;
            task = tasks[D_801295C4];
            buffer = (s32 *)((char *)&D_801FE320 + D_801295C4 * 4);
            gameAudioDmaCacheAge();
            aiBuffer = (s32 *)((char *)&D_801FE330 + index * 4);
            length = &D_801295CC[index];
            *length = (samples - prevLength + 0x60) & 0xFFF0;
            if (*length < samples - 0x10) {
                *length = samples - 0x10;
            }
            produced = alAudioFrame((void *)*buffer, &D_80200D54,
                                    osVirtualToPhysical(*aiBuffer),
                                    *length);
            *(s32 *)task = 0;
            *(char **)(task + 0x50) = queue2;
            *(s32 *)(task + 0x54) = 0;
            *(s32 *)(task + 0x40) =
                *(s32 *)((char *)&D_801FE320 + D_801295C4 * 4);
            *(s32 *)(task + 0x44) =
                ((produced - *(s32 *)(task + 0x40)) >> 3) << 3;
            *(s32 *)(task + 0x10) = 2;
            *(void **)(task + 0x18) = (void *)func_80115FD0;
            *(s32 *)(task + 0x1C) =
                (char *)func_801160A0 - (char *)func_80115FD0;
            *(void **)(task + 0x20) = (void *)func_801160A0;
            *(char **)(task + 0x28) = D_80137650;
            *(s32 *)(task + 0x2C) = 0x800;
            *(s32 *)(task + 0x30) = 0;
            *(s32 *)(task + 0x34) = 0;
            *(s32 *)(task + 0x38) = 0;
            *(s32 *)(task + 0x3C) = 0;
            *(s32 *)(task + 0x48) = 0;
            *(s32 *)(task + 0x4C) = 0;
            osSendMesg((char *)cmdQueue, task, 1);
            prevLength = (s32)((u32)osAiGetLength() >> 2);
            D_801295C8++;
            D_801295C4 ^= 1;
            osRecvMesg((Struct_D_80129F40 *)queue2, NULL, 1);
            osAiSetNextBuffer((void *)*aiBuffer, *length * 4);
        } else if (type == 3) {
            stopCount++;
            alSeqpStop(D_802008D0);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f15A30/gameAudioThread.s")
#endif
