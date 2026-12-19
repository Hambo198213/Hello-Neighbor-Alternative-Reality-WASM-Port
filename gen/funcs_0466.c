#define LIFTED 1
#include "rt.h"
void F_529e250(CPU* __restrict);
void F_52aa870(CPU* __restrict);
void F_52d3500(CPU* __restrict);
void F_52d3890(CPU* __restrict);
void F_52f2dd0(CPU* __restrict);
void F_52f2e30(CPU* __restrict);
void F_52f2e40(CPU* __restrict);
void F_52f2e50(CPU* __restrict);
void F_52f2eb0(CPU* __restrict);
void F_52f2ec0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_52f2dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_52f2dd0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x53225d0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(8) = 0x53225d0ull;
    R(0) = 0x52f7478ull;
    ST64((R(1)+R(8)), R(0));
    R(0) = LD64(0x53225d0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(2) = (uint32_t)((R(1)+0xfffffffffffffff0ull));
    ST32((R(1)+R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    R(0) = 0x52f5b88ull;
    ST64(0x53225e0ull, R(0));
    R(1) = 0x53225e0ull;
    R(4) -= 8; ST64(R(4), 0x52f2e1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_529e250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_52f2e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_52f2e30:
    R(1) = 0x5324e40ull;
    c->r[1] = r1_; TAIL F_52aa870(c); return;
}

void F_52f2e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_52f2e40:
    R(1) = 0x5324ee0ull;
    c->r[1] = r1_; TAIL F_52d3500(c); return;
}

void F_52f2e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_52f2e50:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x5322640ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(8) = 0x5322640ull;
    R(0) = 0x52f7478ull;
    ST64((R(1)+R(8)), R(0));
    R(0) = LD64(0x5322640ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    R(2) = (uint32_t)((R(1)+0xfffffffffffffff0ull));
    ST32((R(1)+R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    R(0) = 0x52f5b88ull;
    ST64(0x5322650ull, R(0));
    R(1) = 0x5322650ull;
    R(4) -= 8; ST64(R(4), 0x52f2e9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_529e250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_52f2eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_52f2eb0:
    R(1) = 0x5324ef0ull;
    c->r[1] = r1_; TAIL F_52aa870(c); return;
}

void F_52f2ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_52f2ec0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32(0x53226b4ull, b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_52f2f0b; }
    goto L_52f2ed6;
L_52f2ed6:
    ST64((R(4)+0x30ull), R(3));
    R(3) = 0x5325180ull;
    ST64((R(4)+0x20ull), R(7));
    R(7) = 0x53252c0ull;
    goto L_52f2ef0;
L_52f2ef0:
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x52f2ef8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_52d3890(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_52f2ef0; }
    goto L_52f2f01;
L_52f2f01:
    R(7) = LD64((R(4)+0x20ull));
    R(3) = LD64((R(4)+0x30ull));
    goto L_52f2f0b;
L_52f2f0b:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}
