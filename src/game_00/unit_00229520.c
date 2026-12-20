#include "common.h"
#include "types.h"
#include "game_00/unit_002240B0.h"

extern char gFormat_5024C0[];

extern s32 D_00524788[];

int sprintf(char *buf, const char *fmt, ...);

void *memset(void *s, int c, unsigned int n);

void func_00223840();

void func_00223850();

/* Executes one command of the stream at cmd and returns the next command, or 0 at the end.
   Each store to address 1 is misaligned, so it stops the program. The message command 3 prints begins with this name. */
/* evidence: debug string gFormat_5024C0 begins with this name and only this function references it */
u32 *sys_bp(Obj_00225720 *ctx, Obj_00225730 *out, u32 *cmd)
{
    char buf[0x108];
    Sub_00225730 *other;
    Sub_00225730 *tail;
    u32 w;
    s32 i;

    switch ((*cmd >> 8) & 0xFF) {
    case 0:
        cmd = 0;
        break;
    case 1:
        out->unk_58 = 0;
        cmd = 0;
        break;
    case 2:
        for (i = 1; i < ctx->count; i++) {
            ctx->unk_C[i].unk_58 = 0;
            ctx->unk_C[i].unk_4 = 0;
        }
        cmd = 0;
        break;
    case 3:
        sprintf(buf, gFormat_5024C0, ctx, out, cmd);
        func_00223860(ctx, buf);
        if (ctx->unk_C->unk_30 > 0) {
            func_00223850(ctx, 0);
            func_00223840(ctx, -1);
        }
        *(long long *)1 = 0;
        cmd++;
        break;
    case 4:
        cmd++;
        func_00223860(ctx, (char *)cmd);
        while (1) {
            w = *cmd;
            if (!(w & 0xFF000000) || !(w & 0xFF0000) || !(w & 0xFF00) || !(w & 0xFF)) {
                break;
            }
            cmd++;
        }
        cmd++;
        break;
    case 5:
        cmd = func_002235A0(ctx, out, &other, cmd);
        break;
    case 6:
        func_00223850(ctx, 0);
        cmd++;
        break;
    case 7:
        func_00223840(ctx, -1);
        cmd++;
        break;
    case 8:
        cmd++;
        ctx->unk_C->flags &= ~0x10;
        ctx->unk_C->unk_5C = ctx->unk_1C;
        break;
    case 9:
        cmd++;
        out->unk_54 = out->unk_4C = ctx->unk_C->flags & 0x10;
        break;
    case 10:
        memset(ctx->unk_14, 0, ctx->unk_8 << 2);
        cmd++;
        break;
    case 11:
        cmd++;
        out->unk_54 = out->unk_4C = D_00524788[0];
        break;
    case 12:
        cmd = func_002235A0(ctx, out, &tail, cmd);
        if (tail->i0 == 0) {
            *(long long *)1 = 0;
        }
        cmd++;
        while (1) {
            w = *cmd;
            if (!(w & 0xFF000000) || !(w & 0xFF0000) || !(w & 0xFF00) || !(w & 0xFF)) {
                break;
            }
            cmd++;
        }
        cmd++;
        break;
    default:
        func_00223240(ctx, out, cmd);
        *(long long *)1 = 0;
        break;
    }
    return cmd;
}

INCLUDE_ASM("asm/nonmatchings/game_00/unit_00229520", func_00229800);
