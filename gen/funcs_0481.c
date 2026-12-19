#define LIFTED 1
#include "rt.h"
void F_54b1000(CPU* __restrict);
void F_54b1070(CPU* __restrict);
void F_54b1080(CPU* __restrict);
void F_54b10c0(CPU* __restrict);
void F_54b10f0(CPU* __restrict);
void F_54b1160(CPU* __restrict);
void F_54b1330(CPU* __restrict);
void F_54b13f0(CPU* __restrict);
void F_54b19a0(CPU* __restrict);
void F_54b1d10(CPU* __restrict);
void F_54b1e40(CPU* __restrict);
void F_54b1f70(CPU* __restrict);
void F_54b21c0(CPU* __restrict);
void F_54b2220(CPU* __restrict);
void F_54b2310(CPU* __restrict);
void F_54b2350(CPU* __restrict);
void F_54b2380(CPU* __restrict);
void F_54b23e0(CPU* __restrict);
void F_54b2430(CPU* __restrict);
void F_54b2690(CPU* __restrict);
void F_54b2820(CPU* __restrict);
void F_54b28b0(CPU* __restrict);
void F_54b28e0(CPU* __restrict);
void F_54b2cc0(CPU* __restrict);
void F_54b2d30(CPU* __restrict);
void F_54b2d70(CPU* __restrict);
void F_54b2e80(CPU* __restrict);
void F_54b2f10(CPU* __restrict);
void F_54b2fb0(CPU* __restrict);
void F_54b2fc0(CPU* __restrict);
void F_54b2fd0(CPU* __restrict);
void F_54b30b0(CPU* __restrict);
void F_54b32a0(CPU* __restrict);
void F_54b32c0(CPU* __restrict);
void F_54b3360(CPU* __restrict);
void F_54b33a0(CPU* __restrict);
void F_54b33d0(CPU* __restrict);
void F_54b3480(CPU* __restrict);
void F_54b34b0(CPU* __restrict);
void F_54b34d0(CPU* __restrict);
void F_54b34e0(CPU* __restrict);
void F_54b3500(CPU* __restrict);
void F_54b3590(CPU* __restrict);
void F_54b35e0(CPU* __restrict);
void F_54b3600(CPU* __restrict);
void F_54b3660(CPU* __restrict);
void F_54b3740(CPU* __restrict);
void F_54b3820(CPU* __restrict);
void F_54b3880(CPU* __restrict);
void F_54b38f0(CPU* __restrict);
void F_54b3920(CPU* __restrict);
void F_54b3960(CPU* __restrict);
void F_54b3970(CPU* __restrict);
void F_54b3a70(CPU* __restrict);
void F_54b3b60(CPU* __restrict);
void F_54b3bb0(CPU* __restrict);
void F_54b3cc0(CPU* __restrict);
void F_54b3cd0(CPU* __restrict);
void F_54b3d10(CPU* __restrict);
void F_54b3d40(CPU* __restrict);
void F_54b3ec0(CPU* __restrict);
void F_54b4040(CPU* __restrict);
void F_54b4230(CPU* __restrict);
void F_54b4270(CPU* __restrict);
void F_54b42d0(CPU* __restrict);
void F_54b42f0(CPU* __restrict);
void F_54b4310(CPU* __restrict);
void F_54b4330(CPU* __restrict);
void F_54b4350(CPU* __restrict);
void F_54b4410(CPU* __restrict);
void F_54b44a0(CPU* __restrict);
void F_54b44f0(CPU* __restrict);
void F_54b4540(CPU* __restrict);
void F_54b4570(CPU* __restrict);
void F_54b45a0(CPU* __restrict);
void F_54b4600(CPU* __restrict);
void F_54b4620(CPU* __restrict);
void F_54b4630(CPU* __restrict);
void F_54b4640(CPU* __restrict);
void F_54b4670(CPU* __restrict);
void F_54b4680(CPU* __restrict);
void F_54b4690(CPU* __restrict);
void F_54b46b0(CPU* __restrict);
void F_54b4880(CPU* __restrict);
void F_54b4910(CPU* __restrict);
void F_54b4930(CPU* __restrict);
void F_54b4be0(CPU* __restrict);
void F_54b4ca0(CPU* __restrict);
void F_54b4cab(CPU* __restrict);
void F_54b4cb1(CPU* __restrict);
void F_54b4cb7(CPU* __restrict);
void F_54b4cbd(CPU* __restrict);
void F_54b4cd0(CPU* __restrict);
void F_54b4cf0(CPU* __restrict);
void F_54b4d10(CPU* __restrict);
void F_54b4d20(CPU* __restrict);
void F_54b4dc0(CPU* __restrict);
void F_54b4de0(CPU* __restrict);
void F_54b4e05(CPU* __restrict);
void F_54b4ea0(CPU* __restrict);
void F_54b4eb6(CPU* __restrict);
void F_54b4ee0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_54b1000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_54b1000:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b106c; }
    goto L_54b1005;
L_54b1005:
    ST8((R(4)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1068; }
    goto L_54b1015;
L_54b1015:
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1068; }
    goto L_54b101b;
L_54b101b:
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b1068; }
    goto L_54b1028;
L_54b1028:
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1068; }
    goto L_54b1031;
L_54b1031:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b104a; }
    goto L_54b1039;
L_54b1039:
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(1)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x54b1046ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_54b1070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_54b1068;
L_54b104a:
    { uint64_t a_ = LD8((R(0))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1068; }
    goto L_54b104f;
L_54b104f:
    R(0) = LD64((R(1)+0x28ull));
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1068; }
    goto L_54b105b;
L_54b105b:
    R(0) = LD64((R(1)));
    R(0) = LD64((R(0)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5110ull); R(4) -= 8; ST64(R(4), 0x54b1068ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_54b1068;
L_54b1068:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_54b106c;
L_54b106c:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_54b1070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r2_ = c->r[2];
L_54b1070:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(2); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b1080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_54b1080:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; ST64(R(4), 0x54b108eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = LD64((R(0)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b10a5; }
    goto L_54b1097;
L_54b1097:
    { uint64_t a_ = LD64((R(0))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b10b0; }
    goto L_54b109c;
L_54b109c:
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1097; }
    goto L_54b10a5;
L_54b10a5:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
L_54b10b0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b10c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_54b10c0:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_54b10e4; }
    goto L_54b10ce;
L_54b10ce:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    R(8) = R(0);
    R(0) = LD64((R(0)+R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_54b10e4:
    R(0) = R(9);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_54b10f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_54b10f0:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)));
    R(3) = R(1);
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe0434352ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1134; }
    goto L_54b1109;
L_54b1109:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe0434f4dull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1134; }
    goto L_54b1110;
L_54b1110:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1147; }
    goto L_54b1117;
L_54b1117:
    R(4) -= 8; ST64(R(4), 0x54b111cull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x20ull), R(7));
    R(3) = LD64((R(3)+0x8ull));
    R(4) -= 8; ST64(R(4), 0x54b1129ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x28ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50d8ull); R(4) -= 8; ST64(R(4), 0x54b1133ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x54b1133ull, "int3"); return;
L_54b1134:
    R(4) -= 8; ST64(R(4), 0x54b1139ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_54b1147; }
    goto L_54b113f;
L_54b113f:
    R(4) -= 8; ST64(R(4), 0x54b1144ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(0)+0x30ull), r_);
    }
    goto L_54b1147;
L_54b1147:
    R(3) = LD64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_54b1160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_54b1160:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(9);
    R(3) = R(8);
    R(7) = R(2);
    R(15) = R(1);
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1321; }
    goto L_54b1184;
L_54b1184:
    R(4) -= 8; ST64(R(4), 0x54b1189ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_54b1321; }
    goto L_54b1192;
L_54b1192:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b11a6; }
    goto L_54b119a;
L_54b119a:
    R(4) -= 8; ST64(R(4), 0x54b119full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b11aa;
L_54b11a6:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_54b11aa;
L_54b11aa:
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1321; }
    goto L_54b11b4;
L_54b11b4:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b11c4; }
    goto L_54b11bb;
L_54b11bb:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_54b1321; }
    goto L_54b11c4;
L_54b11c4:
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_54b11d1; }
    goto L_54b11cb;
L_54b11cb:
    { uint64_t a_ = R(0), b_ = LD64((R(7))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(0);
    goto L_54b11d1;
L_54b11d1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_54b1214; }
    goto L_54b11d5;
L_54b11d5:
    { uint64_t a_ = LD8((R(14))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1214; }
    goto L_54b11db;
L_54b11db:
    R(0) = LD64(0x54b8120ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1214; }
    goto L_54b11e7;
L_54b11e7:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5110ull); R(4) -= 8; ST64(R(4), 0x54b11edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b120e; }
    goto L_54b11f2;
L_54b11f2:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b120e; }
    goto L_54b11f7;
L_54b11f7:
    ST64((R(7)), R(0));
    R(2) = (R(14)+0x8ull);
    R(1) = R(0);
    R(4) -= 8; ST64(R(4), 0x54b1206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b10c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(0));
    goto L_54b1305;
L_54b120e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b1214ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_54b1214;
L_54b1214:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1241; }
    goto L_54b1219;
L_54b1219:
    R(1) = LD64((R(15)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b123b; }
    goto L_54b1222;
L_54b1222:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b123b; }
    goto L_54b1227;
L_54b1227:
    ST64((R(7)), R(1));
    R(2) = (R(14)+0x8ull);
    R(4) -= 8; ST64(R(4), 0x54b1233ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b10c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(0));
    goto L_54b1305;
L_54b123b:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b1241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_54b1241;
L_54b1241:
    { uint64_t a_ = LD8((R(14))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b128c; }
    goto L_54b1247;
L_54b1247:
    R(2) = LD64((R(15)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1286; }
    goto L_54b1250;
L_54b1250:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1286; }
    goto L_54b1255;
L_54b1255:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x14ull)));
    R(1) = R(7);
    R(4) -= 8; ST64(R(4), 0x54b1261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b4cb1(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(14)+0x14ull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1305; }
    goto L_54b126c;
L_54b126c:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1305; }
    goto L_54b1278;
L_54b1278:
    R(2) = (R(14)+0x8ull);
    R(4) -= 8; ST64(R(4), 0x54b1281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b10c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(7)), R(0));
    goto L_54b1305;
L_54b1286:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b128cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_54b128c;
L_54b128c:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b129f; }
    goto L_54b1294;
L_54b1294:
    R(4) -= 8; ST64(R(4), 0x54b1299ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(0)+R(3));
    goto L_54b12a2;
L_54b129f:
    R(2) = R(6);
    goto L_54b12a2;
L_54b12a2:
    R(0) = LD64((R(15)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b12db; }
    goto L_54b12ab;
L_54b12ab:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b12d5; }
    goto L_54b12b0;
L_54b12b0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b12d5; }
    goto L_54b12b5;
L_54b12b5:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x14ull)));
    R(2) = (R(14)+0x8ull);
    R(1) = R(0);
    R(4) -= 8; ST64(R(4), 0x54b12c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b10c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    R(8) = R(3);
    R(1) = R(7);
    R(4) -= 8; ST64(R(4), 0x54b12d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b4cb1(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_54b1305;
L_54b12d5:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b12dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_54b12db;
L_54b12db:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1313; }
    goto L_54b12e0;
L_54b12e0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1313; }
    goto L_54b12e5;
L_54b12e5:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1313; }
    goto L_54b12ed;
L_54b12ed:
    R(4) -= 8; ST64(R(4), 0x54b12f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_54b1313; }
    goto L_54b12f7;
L_54b12f7:
    { uint64_t a_ = LD8((R(14))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    goto L_54b1305;
L_54b1305:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
L_54b1313:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b1319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b1320ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_54b1321;
L_54b1321:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_54b1330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_54b1330:
    ST64((R(4)+0x8ull), R(3));
    ST64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(1);
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_54b1351; }
    goto L_54b134c;
L_54b134c:
    R(3) = R(2);
    goto L_54b1358;
L_54b1351:
    R(3) = (uint32_t)(LD32((R(8)+0xcull)));
    { uint64_t a_ = R(3), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_54b1358;
L_54b1358:
    R(4) -= 8; ST64(R(4), 0x54b135dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b1160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_54b13a1; }
    goto L_54b1362;
L_54b1362:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b13d3; }
    goto L_54b1367;
L_54b1367:
    R(2) = (R(7)+0x8ull);
    R(1) = LD64((R(6)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x54b1374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b10c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1389; }
    goto L_54b137f;
L_54b137f:
    R(4) -= 8; ST64(R(4), 0x54b1384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_54b138b;
L_54b1389:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b138b;
L_54b138b:
    R(9) = (uint32_t)(0x1ull);
    R(8) = R(6);
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x54b139full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b2fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_54b13d3;
L_54b13a1:
    R(2) = (R(7)+0x8ull);
    R(1) = LD64((R(6)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x54b13aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b10c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(6) = R(0);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b13c3; }
    goto L_54b13b9;
L_54b13b9:
    R(4) -= 8; ST64(R(4), 0x54b13beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_54b13c5;
L_54b13c3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b13c5;
L_54b13c5:
    R(8) = R(6);
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x54b13d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b2fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_54b13d3;
L_54b13d3:
    goto L_54b13dc;
L_54b13dc:
    R(3) = LD64((R(4)+0x30ull));
    R(6) = LD64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_54b13f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_54b13f0:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x54b8040ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x58ull), R(0));
    R(15) = LD64((R(5)+0xd0ull));
    R(12) = R(2);
    R(7) = LD64((R(5)+0xe8ull));
    R(3) = R(8);
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    R(14) = R(1);
    R(8) = R(15);
    ST64((R(4)+0x68ull), R(3));
    R(1) = R(12);
    ST64((R(4)+0x78ull), R(15));
    R(2) = R(9);
    R(13) = R(9);
    R(4) -= 8; ST64(R(4), 0x54b144dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b1948; }
    goto L_54b145c;
L_54b145c:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x8ull)));
    R(9) = 0x54b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1496; }
    goto L_54b146b;
L_54b146b:
    R(8) = LD64((R(13)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(9)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(9)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_54b1498;
L_54b1496:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b1498;
L_54b1498:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_54b1948; }
    goto L_54b14a0;
L_54b14a0:
    { uint64_t a_ = LD32((R(14))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1584; }
    goto L_54b14ad;
L_54b14ad:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1584; }
    goto L_54b14b8;
L_54b14b8:
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b1584; }
    goto L_54b14ca;
L_54b14ca:
    { uint64_t a_ = LD64((R(14)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1584; }
    goto L_54b14d5;
L_54b14d5:
    R(4) -= 8; ST64(R(4), 0x54b14daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(0)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b194f; }
    goto L_54b14e5;
L_54b14e5:
    R(4) -= 8; ST64(R(4), 0x54b14eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(14) = LD64((R(0)+0x20ull));
    R(4) -= 8; ST64(R(4), 0x54b14f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(14)+0x38ull));
    R(3) = LD64((R(0)+0x28ull));
    ST64((R(4)+0x68ull), R(3));
    R(4) -= 8; ST64(R(4), 0x54b1505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b4330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1948; }
    goto L_54b150e;
L_54b150e:
    { uint64_t a_ = LD32((R(14))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1537; }
    goto L_54b1517;
L_54b1517:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1537; }
    goto L_54b151e;
L_54b151e:
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b1537; }
    goto L_54b152c;
L_54b152c:
    { uint64_t a_ = LD64((R(14)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1948; }
    goto L_54b1537;
L_54b1537:
    R(4) -= 8; ST64(R(4), 0x54b153cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1584; }
    goto L_54b1543;
L_54b1543:
    R(4) -= 8; ST64(R(4), 0x54b1548ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = LD64((R(0)+0x38ull));
    R(4) -= 8; ST64(R(4), 0x54b1551ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(14);
    ST64((R(0)+0x38ull), 0x0ull);
    R(4) -= 8; ST64(R(4), 0x54b1564ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b157f; }
    goto L_54b1568;
L_54b1568:
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x54b1570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b196f; }
    goto L_54b1578;
L_54b1578:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50d8ull); R(4) -= 8; ST64(R(4), 0x54b157eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x54b157eull, "int3"); return;
L_54b157f:
    R(3) = LD64((R(4)+0x68ull));
    goto L_54b1584;
L_54b1584:
    R(8) = LD64((R(13)+0x8ull));
    R(1) = (R(5)+0x30ull);
    R(2) = R(15);
    R(4) -= 8; ST64(R(4), 0x54b1594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(14))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1904; }
    goto L_54b15a1;
L_54b15a1:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1904; }
    goto L_54b15ac;
L_54b15ac:
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b1904; }
    goto L_54b15be;
L_54b15be:
    { uint64_t a_ = LD32((R(5)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b1831; }
    goto L_54b15c8;
L_54b15c8:
    R(0) = (uint32_t)(LD32((R(5)+0xe0ull)));
    R(2) = (R(5)+0x30ull);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(9) = R(13);
    ST64((R(4)+0x20ull), R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; ST64(R(4), 0x54b15eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    R(3) = LD64((R(5)+0xffffffffffffff90ull));
    ST64((R(5)+0xffffffffffffff80ull), R(3));
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0xffffffffffffffa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_54b1831; }
    goto L_54b1602;
L_54b1602:
    R(11) = 0x54b0000ull;
    goto L_54b1610;
L_54b1610:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_54b178a; }
    goto L_54b161f;
L_54b161f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_54b178a; }
    goto L_54b1628;
L_54b1628:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x24ull)));
    x_XORPS(&x0_, x0_);
    R(2) = LD64((R(13)+0x8ull));
    ST32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x10ull));
    ST64((R(5)+0xffffffffffffffe8ull), R(15));
    ST64((R(5)+0xfffffffffffffff0ull), R(15));
    ST8((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint8_t)R(15));
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xfffffffffffffffcull), R(15));
    ST64((R(5)+0x4ull), R(15));
    ST64((R(5)+0x20ull), R(2));
    XST((R(5)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b16aa; }
    goto L_54b1667;
L_54b1667:
    R(1) = R(8);
    R(8) = (uint32_t)(LD8((R(2)+R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+R(11)+0x51a8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(8)+R(11)+0x51b8ull)));
    ST64((R(5)+0xffffffffffffffe8ull), R(2));
    ST64((R(5)+0xfffffffffffffff0ull), R(2));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(5)+0xffffffffffffffe0ull);
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; ST64(R(4), 0x54b16a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = (uint32_t)(LD32((R(5)+0xffffffffffffffe0ull)));
    goto L_54b16b1;
L_54b16aa:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    goto L_54b16b1;
L_54b16b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b177e; }
    goto L_54b16ba;
L_54b16ba:
    goto L_54b16c0;
L_54b16c0:
    R(0) = (uint32_t)(LD8((R(5)+0xfffffffffffffff8ull)));
    ST8((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(5)+0xfffffffffffffff9ull)));
    ST16((R(5)+0xffffffffffffffb9ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xfffffffffffffffbull)));
    ST8((R(5)+0xffffffffffffffbbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xfffffffffffffffcull)));
    ST32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5))));
    ST32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x4ull)));
    ST32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xcull)));
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x10ull));
    ST64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LD64((R(5)+0x18ull));
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64((R(14)+0x30ull));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; ST64(R(4), 0x54b1711ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = LD64((R(14)+0x30ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; ST64(R(4), 0x54b1725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint32_t)(LD32((R(0)+R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_54b175d; }
    goto L_54b172c;
L_54b172c:
    goto L_54b1730;
L_54b1730:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(4) -= 8; ST64(R(4), 0x54b1738ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = LD64((R(14)+0x30ull));
    R(1) = (R(5)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; ST64(R(4), 0x54b174bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b186c; }
    goto L_54b1753;
L_54b1753:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_54b1730; }
    goto L_54b175d;
L_54b175d:
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(4) -= 8; ST64(R(4), 0x54b1766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b16c0; }
    goto L_54b1772;
L_54b1772:
    R(3) = LD64((R(5)+0xffffffffffffff80ull));
    R(6) = (uint32_t)(LD32((R(4)+0x64ull)));
    R(7) = (uint32_t)(LD32((R(4)+0x60ull)));
    goto L_54b177e;
L_54b177e:
    R(15) = LD64((R(4)+0x78ull));
    goto L_54b1783;
L_54b1783:
    R(11) = 0x54b0000ull;
    goto L_54b178a;
L_54b178a:
    R(10) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = R(10);
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST64((R(3)+0x8ull), R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(2))));
    R(2) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x8ull), R(2));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(10)+0x4ull);
    ST64((R(3)+0x8ull), R(10));
    R(1) = (uint32_t)(LD32((R(10))));
    ST64((R(3)+0x8ull), R(0));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0xffffffffffffffa8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b1610; }
    goto L_54b1831;
L_54b1831:
    { uint64_t a_ = LD8((R(15))), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b193c; }
    goto L_54b183b;
L_54b183b:
    R(2) = R(15);
    R(1) = R(13);
    R(4) -= 8; ST64(R(4), 0x54b1846ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b193c; }
    goto L_54b184e;
L_54b184e:
    R(4) -= 8; ST64(R(4), 0x54b1853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(0)+0x20ull), R(14));
    R(4) -= 8; ST64(R(4), 0x54b185cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = LD64((R(4)+0x68ull));
    ST64((R(0)+0x28ull), R(1));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50d8ull); R(4) -= 8; ST64(R(4), 0x54b186bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x54b186bull, "int3"); return;
L_54b186c:
    R(15) = LD64((R(4)+0x78ull));
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(12) = LD64((R(5)+0xffffffffffffff88ull));
    R(8) = R(15);
    R(1) = R(12);
    R(2) = R(13);
    R(4) -= 8; ST64(R(4), 0x54b1887ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(6) = R(0);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b18a1; }
    goto L_54b188f;
L_54b188f:
    R(9) = R(7);
    R(8) = (R(5)+0xffffffffffffffb8ull);
    R(2) = R(0);
    R(1) = R(14);
    R(4) -= 8; ST64(R(4), 0x54b18a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b1330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_54b18a1;
L_54b18a1:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffc8ull)));
    R(4) -= 8; ST64(R(4), 0x54b18aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(LD8((R(5)+0xd8ull)));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LD64((R(4)+0x68ull));
    R(9) = R(6);
    ST8((R(4)+0x50ull), (uint64_t)(uint8_t)R(1));
    R(2) = R(14);
    ST64((R(4)+0x48ull), R(13));
    R(1) = (R(5)+0xffffffffffffffb8ull);
    ST64((R(4)+0x40ull), R(1));
    R(1) = (uint32_t)(LD32((R(4)+0x70ull)));
    ST32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(4)+0x74ull)));
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(12);
    ST64((R(4)+0x28ull), R(15));
    ST64((R(4)+0x20ull), R(0));
    R(4) -= 8; ST64(R(4), 0x54b18f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = LD64((R(5)+0xffffffffffffff80ull));
    R(6) = (uint32_t)(LD32((R(4)+0x64ull)));
    R(7) = (uint32_t)(LD32((R(4)+0x60ull)));
    goto L_54b1783;
L_54b1904:
    { uint64_t a_ = LD32((R(5)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b193c; }
    goto L_54b190a;
L_54b190a:
    { uint64_t a_ = LD8((R(5)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1948; }
    goto L_54b1913;
L_54b1913:
    R(0) = (uint32_t)(LD32((R(5)+0xe0ull)));
    R(9) = R(13);
    ST64((R(4)+0x38ull), R(7));
    R(8) = R(3);
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(12);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    R(1) = R(14);
    ST64((R(4)+0x20ull), R(15));
    R(4) -= 8; ST64(R(4), 0x54b193cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b19a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_54b193c;
L_54b193c:
    R(4) -= 8; ST64(R(4), 0x54b1941ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b194f; }
    goto L_54b1948;
L_54b1948:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b194eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x54b194eull, "int3"); return;
L_54b194f:
    R(1) = LD64((R(5)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b195bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b4910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_54b196f:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(14);
    R(4) -= 8; ST64(R(4), 0x54b1979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b1000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; ST64(R(4), 0x54b1982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = 0x54b6ca8ull;
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; ST64(R(4), 0x54b1992ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b33d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x54b1992ull, "int3"); return;
}

void F_54b19a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_54b19a0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    R(5) = (R(11)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x54b8040ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x28ull), R(0));
    { uint64_t a_ = LD32((R(1))), b_ = 0x80000003ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = R(9);
    R(0) = LD64((R(5)+0xb8ull));
    R(6) = R(2);
    R(13) = LD64((R(5)+0xa0ull));
    R(15) = R(1);
    ST64((R(4)+0x68ull), R(0));
    ST64((R(4)+0x70ull), R(8));
    ST64((R(4)+0x78ull), R(2));
    ST64((R(5)+0xffffffffffffff80ull), R(1));
    if (CC_E(&F)) { goto L_54b1ce9; }
    goto L_54b19fa;
L_54b19fa:
    ST64((R(11)+0xffffffffffffffc8ull), R(7));
    ST64((R(11)+0xffffffffffffffc0ull), R(12));
    ST64((R(11)+0xffffffffffffffd0ull), R(3));
    R(4) -= 8; ST64(R(4), 0x54b1a0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = (uint32_t)(LD32((R(5)+0xb0ull)));
    R(12) = (uint32_t)(LD32((R(5)+0xa8ull)));
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1a79; }
    goto L_54b1a1f;
L_54b1a1f:
    R(4) -= 8; ST64(R(4), 0x54b1a24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(0)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5070ull); R(4) -= 8; ST64(R(4), 0x54b1a30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1a79; }
    goto L_54b1a35;
L_54b1a35:
    R(0) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe0434f4dull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1a79; }
    goto L_54b1a3f;
L_54b1a3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe0434352ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1a79; }
    goto L_54b1a46;
L_54b1a46:
    R(0) = LD64((R(4)+0x68ull));
    R(9) = R(14);
    R(8) = LD64((R(4)+0x70ull));
    R(2) = R(6);
    ST32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    R(1) = R(15);
    ST64((R(4)+0x30ull), R(0));
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    ST64((R(4)+0x20ull), R(13));
    R(4) -= 8; ST64(R(4), 0x54b1a71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1cd1; }
    goto L_54b1a79;
L_54b1a79:
    R(8) = LD64((R(14)+0x8ull));
    R(1) = (R(5));
    R(2) = R(13);
    R(4) -= 8; ST64(R(4), 0x54b1a89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(5))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b1d05; }
    goto L_54b1a93;
L_54b1a93:
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(5));
    R(9) = R(14);
    ST64((R(4)+0x20ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; ST64(R(4), 0x54b1aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(6) = LD64((R(5)+0xffffffffffffff88ull));
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_54b1cd1; }
    goto L_54b1ac3;
L_54b1ac3:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = 0x54b0000ull;
    goto L_54b1ad0;
L_54b1ad0:
    R(15) = (uint32_t)(LD32((R(6)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_54b1c26; }
    goto L_54b1add;
L_54b1add:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(6)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_54b1c26; }
    goto L_54b1ae7;
L_54b1ae7:
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    x_XORPS(&x0_, x0_);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x24ull)));
    R(8) = LD64((R(14)+0x8ull));
    ST32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x10ull));
    R(1) = (uint32_t)(LD32((R(0))));
    ST64((R(5)+0xffffffffffffffb8ull), R(7));
    ST64((R(5)+0xffffffffffffffc0ull), R(7));
    ST8((R(5)+0xffffffffffffffc8ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffccull), 0x0ull);
    ST64((R(5)+0xffffffffffffffd4ull), 0x0ull);
    ST64((R(5)+0xfffffffffffffff0ull), R(8));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1b6b; }
    goto L_54b1b2a;
L_54b1b2a:
    R(0) = (R(2)+R(8));
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(5)+0xffffffffffffffb0ull);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffffb8ull), R(2));
    ST64((R(5)+0xffffffffffffffc0ull), R(2));
    R(4) -= 8; ST64(R(4), 0x54b1b69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_54b1b6e;
L_54b1b6b:
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(7));
    goto L_54b1b6e;
L_54b1b6e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; ST64(R(4), 0x54b1b79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b30b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffb0ull)));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; ST64(R(4), 0x54b1b87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b30b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1bb4; }
    goto L_54b1b8f;
L_54b1b8f:
    R(4) -= 8; ST64(R(4), 0x54b1b94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_54b1bb4; }
    goto L_54b1b99;
L_54b1b99:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1bab; }
    goto L_54b1ba1;
L_54b1ba1:
    R(4) -= 8; ST64(R(4), 0x54b1ba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_54b1bae;
L_54b1bab:
    R(0) = R(7);
    goto L_54b1bae;
L_54b1bae:
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1c1f; }
    goto L_54b1bb4;
L_54b1bb4:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffccull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1c1f; }
    goto L_54b1bba;
L_54b1bba:
    R(1) = LD64((R(4)+0x78ull));
    R(9) = (R(5)+0xffffffffffffffa8ull);
    R(8) = R(13);
    R(2) = R(14);
    R(4) -= 8; ST64(R(4), 0x54b1bceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    R(7) = R(0);
    R(4) -= 8; ST64(R(4), 0x54b1bdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(8) = LD64((R(4)+0x70ull));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(2) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST8((R(4)+0x50ull), 0x0ull);
    R(9) = R(7);
    ST64((R(4)+0x48ull), R(14));
    ST64((R(4)+0x40ull), R(1));
    R(1) = (uint32_t)(LD32((R(4)+0x68ull)));
    ST32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(4)+0x78ull));
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    ST64((R(4)+0x28ull), R(13));
    ST64((R(4)+0x20ull), R(0));
    R(4) -= 8; ST64(R(4), 0x54b1c1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b1c1f;
L_54b1c1f:
    R(11) = 0x54b0000ull;
    goto L_54b1c26;
L_54b1c26:
    R(10) = LD64((R(6)+0x8ull));
    R(2) = R(10);
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(6)+0x8ull), R(2));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(2))));
    R(2) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(6)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+0x8ull), R(2));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(6)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(10)+0x4ull);
    ST64((R(6)+0x8ull), R(10));
    R(1) = (uint32_t)(LD32((R(10))));
    ST64((R(6)+0x8ull), R(0));
    R(0) = (uint32_t)(LD32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+0x24ull), (uint64_t)(uint32_t)R(1));
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b1ad0; }
    goto L_54b1cd1;
L_54b1cd1:
    R(3) = LD64((R(4)+0x148ull));
    R(7) = LD64((R(4)+0x140ull));
    R(12) = LD64((R(4)+0x138ull));
    goto L_54b1ce9;
L_54b1ce9:
    R(1) = LD64((R(5)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b1cf5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b4910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_54b1d05:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b1d0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0x54b1d0bull, "int3"); return;
}

void F_54b1d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_54b1d10:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x4ull)));
    R(14) = R(8);
    R(5) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1e26; }
    goto L_54b1d2f;
L_54b1d2f:
    R(4) -= 8; ST64(R(4), 0x54b1d34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_54b1e26; }
    goto L_54b1d3d;
L_54b1d3d:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1d4f; }
    goto L_54b1d45;
L_54b1d45:
    R(4) -= 8; ST64(R(4), 0x54b1d4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_54b1d51;
L_54b1d4f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b1d51;
L_54b1d51:
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1e26; }
    goto L_54b1d5b;
L_54b1d5b:
    { uint64_t a_ = LD8((R(7))), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1d6a; }
    goto L_54b1d60;
L_54b1d60:
    { uint64_t a_ = LD8((R(5))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1e26; }
    goto L_54b1d6a;
L_54b1d6a:
    ST64((R(4)+0x50ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1d82; }
    goto L_54b1d77;
L_54b1d77:
    R(4) -= 8; ST64(R(4), 0x54b1d7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (R(0)+R(6));
    goto L_54b1d84;
L_54b1d82:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b1d84;
L_54b1d84:
    R(4) -= 8; ST64(R(4), 0x54b1d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1de9; }
    goto L_54b1d95;
L_54b1d95:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1da8; }
    goto L_54b1d9d;
L_54b1d9d:
    R(4) -= 8; ST64(R(4), 0x54b1da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (R(0)+R(3));
    goto L_54b1daa;
L_54b1da8:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b1daa;
L_54b1daa:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x54b1db3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (R(3)+0x10ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(6)+0x10ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_54b1dc1;
L_54b1dc1:
    R(2) = (uint32_t)(LD8((R(0))));
    R(1) = (uint32_t)(LD8((R(0)+R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_54b1dd4; }
    goto L_54b1dcd;
L_54b1dcd:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1dc1; }
    goto L_54b1dd4;
L_54b1dd4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1de9; }
    goto L_54b1dd8;
L_54b1dd8:
    R(6) = LD64((R(4)+0x50ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_54b1de9:
    { uint64_t a_ = LD8((R(5))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1df4; }
    goto L_54b1def;
L_54b1def:
    { uint64_t a_ = LD8((R(7))), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1dd8; }
    goto L_54b1df4;
L_54b1df4:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1e00; }
    goto L_54b1dfb;
L_54b1dfb:
    { uint64_t a_ = LD8((R(7))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1dd8; }
    goto L_54b1e00;
L_54b1e00:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1e09; }
    goto L_54b1e04;
L_54b1e04:
    { uint64_t a_ = LD8((R(7))), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1dd8; }
    goto L_54b1e09;
L_54b1e09:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1e12; }
    goto L_54b1e0d;
L_54b1e0d:
    { uint64_t a_ = LD8((R(7))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1dd8; }
    goto L_54b1e12;
L_54b1e12:
    R(6) = LD64((R(4)+0x50ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_54b1e26:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_54b1e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_54b1e40:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    R(14) = R(8);
    R(5) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f5b; }
    goto L_54b1e5f;
L_54b1e5f:
    R(4) -= 8; ST64(R(4), 0x54b1e64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_54b1f5b; }
    goto L_54b1e6d;
L_54b1e6d:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1e7f; }
    goto L_54b1e75;
L_54b1e75:
    R(4) -= 8; ST64(R(4), 0x54b1e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_54b1e81;
L_54b1e7f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b1e81;
L_54b1e81:
    { uint64_t a_ = LD8((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f5b; }
    goto L_54b1e8b;
L_54b1e8b:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x80ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1e9b; }
    goto L_54b1e91;
L_54b1e91:
    { uint64_t a_ = LD8((R(5))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1f5b; }
    goto L_54b1e9b;
L_54b1e9b:
    ST64((R(4)+0x50ull), R(6));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1eb3; }
    goto L_54b1ea8;
L_54b1ea8:
    R(4) -= 8; ST64(R(4), 0x54b1eadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (R(0)+R(6));
    goto L_54b1eb5;
L_54b1eb3:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b1eb5;
L_54b1eb5:
    R(4) -= 8; ST64(R(4), 0x54b1ebaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f1a; }
    goto L_54b1ec6;
L_54b1ec6:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1ed9; }
    goto L_54b1ece;
L_54b1ece:
    R(4) -= 8; ST64(R(4), 0x54b1ed3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (R(0)+R(3));
    goto L_54b1edb;
L_54b1ed9:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b1edb;
L_54b1edb:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x54b1ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = (R(3)+0x10ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(6)+0x10ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_54b1ef2;
L_54b1ef2:
    R(2) = (uint32_t)(LD8((R(0))));
    R(1) = (uint32_t)(LD8((R(0)+R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_54b1f05; }
    goto L_54b1efe;
L_54b1efe:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1ef2; }
    goto L_54b1f05;
L_54b1f05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f1a; }
    goto L_54b1f09;
L_54b1f09:
    R(6) = LD64((R(4)+0x50ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_54b1f1a:
    { uint64_t a_ = LD8((R(5))), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f26; }
    goto L_54b1f20;
L_54b1f20:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f09; }
    goto L_54b1f26;
L_54b1f26:
    R(0) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f33; }
    goto L_54b1f2d;
L_54b1f2d:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f09; }
    goto L_54b1f33;
L_54b1f33:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f3d; }
    goto L_54b1f37;
L_54b1f37:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f09; }
    goto L_54b1f3d;
L_54b1f3d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f47; }
    goto L_54b1f41;
L_54b1f41:
    { uint64_t a_ = LD8((R(7)+0x4ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1f09; }
    goto L_54b1f47;
L_54b1f47:
    R(6) = LD64((R(4)+0x50ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_54b1f5b:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_54b1f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_54b1f70:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = R(9);
    R(1) = R(8);
    R(15) = R(8);
    R(14) = R(2);
    R(4) -= 8; ST64(R(4), 0x54b1f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b3920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(4) -= 8; ST64(R(4), 0x54b1f99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LD64((R(4)+0xe0ull));
    { uint64_t a_ = LD32((R(0)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1fd7; }
    goto L_54b1fa7;
L_54b1fa7:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b1fd7; }
    goto L_54b1fb0;
L_54b1fb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000029ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1fc7; }
    goto L_54b1fb7;
L_54b1fb7:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b1fce; }
    goto L_54b1fbd;
L_54b1fbd:
    { uint64_t a_ = LD64((R(3)+0x60ull)), b_ = 0x19930520ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_54b1fcc;
L_54b1fc7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000026ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_54b1fcc;
L_54b1fcc:
    if (CC_E(&F)) { goto L_54b1fd7; }
    goto L_54b1fce;
L_54b1fce:
    { uint64_t a_ = LD8((R(7))), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b21a5; }
    goto L_54b1fd7;
L_54b1fd7:
    R(8) = (uint32_t)(LD32((R(3)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x66ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b20d2; }
    goto L_54b1fe5;
L_54b1fe5:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b21a5; }
    goto L_54b1ff1;
L_54b1ff1:
    R(2) = LD64((R(6)+0x8ull));
    R(9) = 0x54b0000ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(9)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(9)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b21a5; }
    goto L_54b2027;
L_54b2027:
    { uint64_t a_ = LD32((R(4)+0xe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b21a5; }
    goto L_54b2035;
L_54b2035:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b20bf; }
    goto L_54b203f;
L_54b203f:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000026ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2083; }
    goto L_54b2048;
L_54b2048:
    R(8) = LD64((R(6)+0x20ull));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; ST64(R(4), 0x54b2057ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b3a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b20b8; }
    goto L_54b205e;
L_54b205e:
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; ST64(R(4), 0x54b2069ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b2d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_54b20b8; }
    goto L_54b206d;
L_54b206d:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; ST64(R(4), 0x54b207eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b28e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_54b21a5;
L_54b2083:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000029ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b20bf; }
    goto L_54b208a;
L_54b208a:
    R(5) = (uint32_t)(LD32((R(3)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b20b8; }
    goto L_54b2092;
L_54b2092:
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; ST64(R(4), 0x54b209dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b2d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_54b20b8; }
    goto L_54b20a1;
L_54b20a1:
    R(1) = LD64((R(3)+0x28ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = R(7);
    R(2) = R(6);
    R(4) -= 8; ST64(R(4), 0x54b20b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b28e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_54b21a5;
L_54b20b8:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b20beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x54b20beull, "int3"); return;
L_54b20bf:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; ST64(R(4), 0x54b20cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b3cd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_54b21a5;
L_54b20d2:
    R(8) = LD64((R(6)+0x8ull));
    R(1) = (R(4)+0x50ull);
    R(2) = R(7);
    R(4) -= 8; ST64(R(4), 0x54b20e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b2220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b20f3; }
    goto L_54b20ea;
L_54b20ea:
    { uint64_t a_ = LD8((R(7))), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b21a5; }
    goto L_54b20f3;
L_54b20f3:
    { uint64_t a_ = LD32((R(3))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b216b; }
    goto L_54b20fb;
L_54b20fb:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b216b; }
    goto L_54b2101;
L_54b2101:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x19930522ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b216b; }
    goto L_54b210a;
L_54b210a:
    R(0) = LD64((R(3)+0x30ull));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b216b; }
    goto L_54b2116;
L_54b2116:
    R(4) -= 8; ST64(R(4), 0x54b211bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_54b216b; }
    goto L_54b2120;
L_54b2120:
    R(1) = (uint32_t)(LD8((R(4)+0xf8ull)));
    R(9) = R(6);
    ST32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(8) = R(15);
    R(1) = LD64((R(4)+0xf0ull));
    R(2) = R(14);
    ST64((R(4)+0x30ull), R(1));
    R(1) = (uint32_t)(LD32((R(4)+0xe8ull)));
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    ST64((R(4)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5110ull); R(4) -= 8; ST64(R(4), 0x54b215bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
L_54b216b:
    R(0) = LD64((R(4)+0xf0ull));
    R(9) = R(6);
    ST64((R(4)+0x38ull), R(0));
    R(8) = R(15);
    R(0) = (uint32_t)(LD32((R(4)+0xe8ull)));
    R(2) = R(14);
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(0) = (uint32_t)(LD8((R(4)+0xf8ull)));
    ST8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    ST64((R(4)+0x20ull), R(7));
    R(4) -= 8; ST64(R(4), 0x54b21a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_54b13f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_54b21a5;
L_54b21a5:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_54b21c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r3_ = c->r[3], r4_ = c->r[4];
L_54b21c0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD8((R(4)+0x88ull)));
    ST8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(4)+0x80ull));
    ST64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(4)+0x78ull)));
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(4)+0x70ull));
    ST64((R(4)+0x20ull), R(0));
    R(4) -= 8; ST64(R(4), 0x54b21f6ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_54b1f70(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; ST64(R(4), 0x54b21fdull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_54b3660(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    ST32((R(0)), 0xfffffffeull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b2220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_54b2220:
    R(9) = R(1);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(9)+0x8ull), R(1));
    ST64((R(9)+0x10ull), R(1));
    XST((R(9)+0x18ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2305; }
    goto L_54b2241;
L_54b2241:
    R(2) = (R(8)+R(0));
    ST64((R(9)+0x8ull), R(2));
    R(8) = 0x54b0000ull;
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(8)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(8)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(9)+0x8ull), R(2));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    ST64((R(9)+0x10ull), R(2));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(8)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(8)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(9)+0x8ull), R(2));
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(8)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(8)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(9)+0x8ull), R(2));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(8)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(8)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(2)+0x4ull);
    ST64((R(9)+0x8ull), R(2));
    R(1) = (uint32_t)(LD32((R(2))));
    ST64((R(9)+0x8ull), R(0));
    R(0) = R(9);
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_54b2305:
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    R(0) = R(9);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_54b2310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_54b2310:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(0) = R(2);
    R(1) = 0x54b51d0ull;
    x_XORPS(&x0_, x0_);
    R(2) = (R(3)+0x8ull);
    ST64((R(3)), R(1));
    R(1) = (R(0)+0x8ull);
    XST((R(2)), x0_, 16);
    R(4) -= 8; ST64(R(4), 0x54b2339ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_54b32c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = 0x54b5200ull;
    ST64((R(3)), R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_54b2350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_54b2350:
    R(0) = 0x54b5210ull;
    ST64((R(1)+0x10ull), 0x0ull);
    ST64((R(1)+0x8ull), R(0));
    R(0) = 0x54b5200ull;
    ST64((R(1)), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b2380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_54b2380:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(0) = R(2);
    R(1) = 0x54b51d0ull;
    x_XORPS(&x0_, x0_);
    R(2) = (R(3)+0x8ull);
    ST64((R(3)), R(1));
    R(1) = (R(0)+0x8ull);
    XST((R(2)), x0_, 16);
    R(4) -= 8; ST64(R(4), 0x54b23a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_54b32c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_54b23e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_54b23e0:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x54b51d0ull;
    R(7) = R(1);
    ST64((R(1)), R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b2402ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2414; }
    goto L_54b2407;
L_54b2407:
    R(2) = (uint32_t)(0x18ull);
    R(1) = R(7);
    R(4) -= 8; ST64(R(4), 0x54b2414ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b4670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_54b2414;
L_54b2414:
    R(3) = LD64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_54b2430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_54b2430:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(4)+0x38ull), R(0));
    ST64((R(4)+0x40ull), R(0));
    R(4) -= 8; ST64(R(4), 0x54b2465ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(13) = LD64((R(0)+0x28ull));
    ST64((R(4)+0x60ull), R(13));
    ST64((R(4)+0x80ull), R(13));
    R(4) -= 8; ST64(R(4), 0x54b247bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(0)+0x20ull));
    ST64((R(4)+0x58ull), R(0));
    ST64((R(4)+0x68ull), R(0));
    ST64((R(4)+0x78ull), R(0));
    R(6) = LD64((R(7)+0x50ull));
    ST64((R(4)+0x70ull), R(6));
    ST64((R(4)+0x28ull), R(6));
    R(3) = LD64((R(7)+0x40ull));
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(4)+0x50ull), R(0));
    R(12) = LD64((R(7)+0x28ull));
    R(0) = LD64((R(7)+0x48ull));
    ST64((R(4)+0x88ull), R(0));
    R(0) = LD64((R(7)+0x68ull));
    ST64((R(4)+0x90ull), R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x78ull)));
    ST32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST32((R(4)+0x100ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x108ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x54b24ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(4) -= 8; ST64(R(4), 0x54b24f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(0)+0x20ull), R(6));
    R(4) -= 8; ST64(R(4), 0x54b24faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(0)+0x28ull), R(3));
    R(4) -= 8; ST64(R(4), 0x54b2503ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(0)+0x20ull));
    R(2) = LD64((R(2)+0x28ull));
    R(1) = (R(4)+0x98ull);
    R(4) -= 8; ST64(R(4), 0x54b2518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b4230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(15) = R(0);
    ST64((R(4)+0x48ull), R(0));
    { uint64_t a_ = LD64((R(7)+0x58ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b253f; }
    goto L_54b2526;
L_54b2526:
    ST32((R(4)+0xf8ull), 0x1ull);
    R(4) -= 8; ST64(R(4), 0x54b2536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(0)+0x70ull));
    ST64((R(4)+0x40ull), R(2));
    goto L_54b253f;
L_54b253f:
    R(8) = (uint32_t)(0x100ull);
    R(2) = R(12);
    R(1) = LD64((R(4)+0x50ull));
    R(4) -= 8; ST64(R(4), 0x54b2552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b4540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = R(0);
    ST64((R(4)+0x38ull), R(0));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_54b257a; }
    goto L_54b2560;
L_54b2560:
    R(3) = LD64((R(4)+R(0)*8+0x88ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2574; }
    goto L_54b256d;
L_54b256d:
    ST64((R(4)+0x38ull), R(3));
    goto L_54b257a;
L_54b2574:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b257aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_54b257a;
L_54b257a:
    R(2) = R(12);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x54b2585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b4570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LD64((R(4)+0x58ull));
    R(12) = (uint32_t)(LD32((R(4)+0x100ull)));
    goto L_54b260a;
L_54b260a:
    R(1) = R(15);
    R(4) -= 8; ST64(R(4), 0x54b2612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2649; }
    goto L_54b2617;
L_54b2617:
    { uint64_t a_ = LD32((R(6))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2649; }
    goto L_54b261f;
L_54b261f:
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2649; }
    goto L_54b2625;
L_54b2625:
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b2649; }
    goto L_54b2632;
L_54b2632:
    R(1) = LD64((R(6)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x54b263bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b1080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2649; }
    goto L_54b263f;
L_54b263f:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(6);
    R(4) -= 8; ST64(R(4), 0x54b2649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b1000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_54b2649;
L_54b2649:
    R(4) -= 8; ST64(R(4), 0x54b264eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(0)+0x20ull), R(7));
    R(4) -= 8; ST64(R(4), 0x54b2657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(0)+0x28ull), R(13));
    R(4) -= 8; ST64(R(4), 0x54b2660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(0)), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; ST64(R(4), 0x54b2668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b3660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(0)), 0xfffffffeull);
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_54b2690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_54b2690:
    ST8((R(1)+0x18ull), 0x0ull);
    R(11) = 0x54b0000ull;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    ST64((R(1)+0x1cull), R(0));
    R(8) = R(1);
    ST64((R(1)+0x24ull), R(0));
    XST((R(1)+0x30ull), x0_, 16);
    R(0) = LD64((R(1)+0x8ull));
    R(10) = (uint32_t)(LD8((R(0))));
    R(2) = (R(0)+0x1ull);
    ST8((R(1)+0x18ull), (uint64_t)(uint8_t)R(10));
    ST64((R(1)+0x8ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b26f1; }
    goto L_54b26c9;
L_54b26c9:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)+0x8ull), R(2));
    goto L_54b26f1;
L_54b26f1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2705; }
    goto L_54b26f7;
L_54b26f7:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(8)+0x8ull), R(2));
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_54b2705;
L_54b2705:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2733; }
    goto L_54b270b;
L_54b270b:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(8)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)+0x8ull), R(2));
    goto L_54b2733;
L_54b2733:
    R(0) = (uint32_t)(LD32((R(2))));
    R(9) = (R(2)+0x4ull);
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(8)+0x8ull), R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2788; }
    goto L_54b274d;
L_54b274d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2761; }
    goto L_54b2751;
L_54b2751:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(0) = (R(9)+0x4ull);
    ST64((R(8)+0x8ull), R(0));
    ST64((R(8)+0x30ull), R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_54b2761:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b281f; }
    goto L_54b2769;
L_54b2769:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(2) = (R(9)+0x4ull);
    ST64((R(8)+0x8ull), R(2));
    ST64((R(8)+0x30ull), R(0));
    R(0) = (R(2)+0x4ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    ST64((R(8)+0x8ull), R(0));
    ST64((R(8)+0x38ull), R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_54b2788:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b27bd; }
    goto L_54b278c;
L_54b278c:
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(8)+0x8ull), R(9));
    ST64((R(8)+0x30ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_54b27bd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b281f; }
    goto L_54b27c1;
L_54b27c1:
    R(1) = (uint32_t)(LD8((R(9))));
    R(2) = (uint32_t)(LD32((R(8)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(8)+0x8ull), R(9));
    R(1) = (uint32_t)((R(2)+R(0)));
    ST64((R(8)+0x30ull), R(1));
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(8)+0x8ull), R(9));
    R(1) = (uint32_t)((R(2)+R(0)));
    ST64((R(8)+0x38ull), R(1));
    goto L_54b281f;
L_54b281f:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_54b2820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_54b2820:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)));
    R(3) = R(8);
    ST32((R(8)), 0x0ull);
    { uint64_t a_ = LD32((R(9))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b28a5; }
    goto L_54b283c;
L_54b283c:
    { uint64_t a_ = LD32((R(9)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2862; }
    goto L_54b2843;
L_54b2843:
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b2862; }
    goto L_54b2851;
L_54b2851:
    R(0) = LD64((R(2)+0x28ull));
    { uint64_t a_ = LD64((R(9)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2862; }
    goto L_54b285b;
L_54b285b:
    ST32((R(8)), 0x1ull);
    goto L_54b2862;
L_54b2862:
    { uint64_t a_ = LD32((R(9))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b28a5; }
    goto L_54b286b;
L_54b286b:
    { uint64_t a_ = LD32((R(9)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b28a5; }
    goto L_54b2872;
L_54b2872:
    R(1) = (uint32_t)(LD32((R(9)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b28a5; }
    goto L_54b2881;
L_54b2881:
    { uint64_t a_ = LD64((R(9)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b28a5; }
    goto L_54b2888;
L_54b2888:
    R(4) -= 8; ST64(R(4), 0x54b288dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(0)+0x40ull), 0x1ull);
    R(0) = (uint32_t)(0x1ull);
    ST32((R(3)), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; return;
L_54b28a5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_54b28b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_54b28b0:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = R(9);
    R(4) -= 8; ST64(R(4), 0x54b28c5ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_54b2820(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b28d4; }
    goto L_54b28cb;
L_54b28cb:
    R(4) -= 8; ST64(R(4), 0x54b28d0ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_54b3660(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(0)), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_54b28d4;
L_54b28d4:
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_54b28e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_54b28e0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x54b8040ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+0xf0ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(3) = R(8);
    R(15) = R(2);
    ST64((R(4)+0x58ull), R(2));
    R(6) = R(1);
    ST64((R(4)+0x80ull), R(1));
    ST64((R(4)+0x98ull), R(1));
    ST64((R(4)+0xa0ull), R(2));
    ST32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; ST64(R(4), 0x54b293bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(14) = R(0);
    ST64((R(4)+0x78ull), R(0));
    R(8) = R(3);
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; ST64(R(4), 0x54b2951ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2cc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; ST64(R(4), 0x54b2959ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x30ull), r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x68ull), R(9));
    ST64((R(4)+0xd8ull), R(9));
    x_XORPS(&x0_, x0_);
    XST((R(4)+0xe0ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    R(7) = 0x54b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b29c1; }
    goto L_54b2986;
L_54b2986:
    R(9) = LD64((R(15)+0x8ull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(7)+0x51a8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(4)+0x68ull), R(9));
    R(1) = (uint32_t)(LD8((R(1)+R(7)+0x51b8ull)));
    R(13) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    ST64((R(4)+0xd8ull), R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_54b29c6;
L_54b29c1:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b29c6;
L_54b29c6:
    ST32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(13));
    R(1) = (R(4)+0xd0ull);
    ST64((R(4)+0x40ull), R(1));
    R(2) = (R(4)+0xd0ull);
    ST64((R(4)+0xb0ull), R(2));
    ST64((R(4)+0x88ull), R(6));
    ST64((R(4)+0x90ull), R(14));
    R(6) = (R(9)+0xffffffffffffffffull);
    R(14) = R(6);
    R(8) = R(9);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_54b2afe; }
    goto L_54b2a15;
L_54b2a15:
    R(9) = (uint32_t)(0x1ull);
    R(15) = (uint32_t)(LD32((R(4)+0x30ull)));
    goto L_54b2a20;
L_54b2a20:
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(3) = (uint32_t)R(3); }
    R(0) = R(8);
    if (CC_NE(&F)) {
    R(0) = R(6);
    }
    R(6) = R(0);
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(11) = (uint32_t)R(11); }
    R(0) = R(8);
    if (CC_NE(&F)) {
    R(0) = R(14);
    }
    R(14) = R(0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2a56; }
    goto L_54b2a4d;
L_54b2a4d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2aef; }
    goto L_54b2a56;
L_54b2a56:
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(7)+0x51a8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(8);
    R(1) = (uint32_t)(LD8((R(1)+R(7)+0x51b8ull)));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+0xe4ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b2aac; }
    goto L_54b2a98;
L_54b2a98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2ae3; }
    goto L_54b2a9d;
L_54b2a9d:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    goto L_54b2ae3;
L_54b2aac:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(8)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(7)+0x51a8ull)));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(1)+R(7)+0x51b8ull)));
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(4)+0xecull), (uint64_t)(uint32_t)R(0));
    goto L_54b2ae3;
L_54b2ae3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b2a20; }
    goto L_54b2aef;
L_54b2aef:
    R(9) = LD64((R(4)+0x68ull));
    R(15) = LD64((R(4)+0x58ull));
    R(1) = LD64((R(4)+0x40ull));
    goto L_54b2afe;
L_54b2afe:
    ST64((R(4)+0x48ull), R(6));
    ST64((R(4)+0xb8ull), R(14));
    ST64((R(4)+0xa8ull), R(14));
    goto L_54b2b13;
L_54b2b13:
    R(0) = (R(4)+0xd0ull);
    ST64((R(4)+0x68ull), R(0));
    ST64((R(4)+0x70ull), R(9));
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b2c89; }
    goto L_54b2b2e;
L_54b2b2e:
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b2c89; }
    goto L_54b2b37;
L_54b2b37:
    R(2) = (R(4)+0x48ull);
    R(4) -= 8; ST64(R(4), 0x54b2b41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    ST64((R(4)+0x48ull), R(6));
    R(3) = LD64((R(4)+0x40ull));
    R(13) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(7) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    ST32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(4)+0x40ull), 16);
    XST((R(4)+0xc0ull), x0_, 16);
    R(2) = (R(4)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x54b2b74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(4)+0x48ull), R(6));
    R(0) = (R(4)+0x40ull);
    ST64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (R(4)+0xc0ull);
    R(2) = (uint32_t)(LD32((R(4)+0x30ull)));
    R(1) = (R(4)+0xb0ull);
    R(4) -= 8; ST64(R(4), 0x54b2ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b2fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    ST32((R(4)+0x50ull), 0x0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(9) = (uint32_t)R(9); }
    ST32((R(4)+0x50ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2c77; }
    goto L_54b2bcc;
L_54b2bcc:
    R(0) = (uint32_t)((R(0)+0x2ull));
    ST32((R(15)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b2bfb; }
    goto L_54b2bdc;
L_54b2bdc:
    R(1) = LD64((R(15)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x103ull);
    R(2) = LD64((R(4)+0x80ull));
    R(4) -= 8; ST64(R(4), 0x54b2bf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b44f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_54b2c2c;
L_54b2bfb:
    R(0) = LD64((R(4)+0x88ull));
    R(2) = LD64((R(0)));
    R(8) = (uint32_t)(LD32((R(4)+0x58ull)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2c17; }
    goto L_54b2c14;
L_54b2c14:
    R(8) = LD64((R(8)));
    goto L_54b2c17;
L_54b2c17:
    R(1) = LD64((R(15)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(0x103ull);
    R(4) -= 8; ST64(R(4), 0x54b2c2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b45a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_54b2c2c;
L_54b2c2c:
    R(1) = LD64((R(4)+0x78ull));
    R(4) -= 8; ST64(R(4), 0x54b2c36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b4310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_54b2c77;
L_54b2c77:
    R(9) = LD64((R(4)+0xd8ull));
    R(1) = LD64((R(4)+0x40ull));
    goto L_54b2b13;
L_54b2c89:
    R(4) -= 8; ST64(R(4), 0x54b2c8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_54b2c9c; }
    goto L_54b2c94;
L_54b2c94:
    R(4) -= 8; ST64(R(4), 0x54b2c99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(0)+0x30ull), r_);
    }
    goto L_54b2c9c;
L_54b2c9c:
    R(1) = LD64((R(4)+0xf0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b2cacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_54b4910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_54b2cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_54b2cc0:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = R(8);
    R(7) = R(2);
    R(4) -= 8; ST64(R(4), 0x54b2cd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(7)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_54b2d01; }
    goto L_54b2cdd;
L_54b2cdd:
    R(4) -= 8; ST64(R(4), 0x54b2ce2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2cfa; }
    goto L_54b2ce7;
L_54b2ce7:
    R(3) = (uint32_t)(LD32((R(7)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_54b2cfa:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b2d00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x54b2d00ull, "int3"); return;
L_54b2d01:
    R(4) -= 8; ST64(R(4), 0x54b2d06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2d1d; }
    goto L_54b2d0b;
L_54b2d0b:
    R(4) -= 8; ST64(R(4), 0x54b2d10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; ST64(R(4), 0x54b2d17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST32((R(0)), 0xfffffffeull);
    goto L_54b2d1d;
L_54b2d1d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_54b2d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_54b2d30:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2d68; }
    goto L_54b2d38;
L_54b2d38:
    R(8) = LD64((R(1)+0x8ull));
    R(2) = 0x54b0000ull;
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(2)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(2)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_54b2d68:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_54b2d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_54b2d70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2e73; }
    goto L_54b2d8d;
L_54b2d8d:
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(4)+0x68ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_54b2e5d; }
    goto L_54b2da9;
L_54b2da9:
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    goto L_54b2dc0;
L_54b2dc0:
    R(0) = LD64((R(6)+0x30ull));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; ST64(R(4), 0x54b2dcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(6)+0x30ull));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0xcull)));
    R(4) -= 8; ST64(R(4), 0x54b2de1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = (uint32_t)(LD32((R(0)+R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_54b2e3c; }
    goto L_54b2de8;
L_54b2de8:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (R(0)+R(0)*4);
    goto L_54b2df0;
L_54b2df0:
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(14))));
    R(4) -= 8; ST64(R(4), 0x54b2df8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b42f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LD64((R(6)+0x30ull));
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x54b2e08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = R(6);
    R(2) = R(5);
    R(1) = (R(0)+R(12)*4);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b2e1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b1d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LD64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2e34; }
    goto L_54b2e23;
L_54b2e23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_54b2df0; }
    goto L_54b2e2d;
L_54b2e2d:
    R(7) = (uint32_t)(LD8((R(4)+0x68ull)));
    goto L_54b2e3c;
L_54b2e34:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(4)+0x68ull), (uint64_t)(uint8_t)R(7));
    goto L_54b2e3c;
L_54b2e3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(13))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b2dc0; }
    goto L_54b2e49;
L_54b2e49:
    R(14) = LD64((R(4)+0x28ull));
    R(12) = LD64((R(4)+0x30ull));
    R(5) = LD64((R(4)+0x40ull));
    R(3) = LD64((R(4)+0x70ull));
    goto L_54b2e5d;
L_54b2e5d:
    R(15) = LD64((R(4)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(7) = LD64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_54b2e73:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b2e79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x54b2e79ull, "int3"); return;
}

void F_54b2e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_54b2e80:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_54b2eeb; }
    goto L_54b2e92;
L_54b2e92:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x4ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*4);
    R(5) = (R(1)*4);
    R(4) -= 8; ST64(R(4), 0x54b2eaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0)+R(5)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2ecf; }
    goto L_54b2eb4;
L_54b2eb4:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x54b2ebdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7)+0x4ull)));
    R(4) -= 8; ST64(R(4), 0x54b2ecaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_54b42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_54b2ed1;
L_54b2ecf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b2ed1;
L_54b2ed1:
    R(1) = (R(0)+0x8ull);
    R(2) = 0x54b80b8ull;
    R(4) -= 8; ST64(R(4), 0x54b2ee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_54b33a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b2ef6; }
    goto L_54b2ee5;
L_54b2ee5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b2e92; }
    goto L_54b2eeb;
L_54b2eeb:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
L_54b2ef6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_54b2f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_54b2f10:
    R(8) = LD64((R(2)));
    R(11) = 0x54b0000ull;
    R(10) = R(1);
    R(9) = R(2);
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(2)), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b2f73; }
    goto L_54b2f5d;
L_54b2f5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b2fad; }
    goto L_54b2f62;
L_54b2f62:
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_54b2f73:
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    R(2) = LD64((R(2)));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(11)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(11)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(9)), R(2));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(0));
    goto L_54b2fad;
L_54b2fad:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_54b2fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r8_ = c->r[8];
L_54b2fb0:
    R(0) = R(2);
    R(2) = R(8);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[2] = r2_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b2fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_54b2fc0:
    R(0) = R(8);
    R(10) = R(2);
    R(2) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); c->r[0] = r0_; c->r[2] = r2_; c->r[8] = r8_; c->r[10] = r10_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b2fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_54b2fd0:
    ST64((R(4)+0x8ull), R(3));
    ST64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(4)+0x60ull));
    R(6) = R(8);
    R(11) = LD64((R(8)+0x8ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b3093; }
    goto L_54b2ffa;
L_54b2ffa:
    R(8) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b3093; }
    goto L_54b3007;
L_54b3007:
    R(2) = R(10);
    R(0) = R(11);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_54b304e; }
    goto L_54b3018;
L_54b3018:
    R(1) = LD64((R(1)));
    ST64((R(4)+0x20ull), R(1));
    ST64((R(4)+0x28ull), R(8));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b3081; }
    goto L_54b302a;
L_54b302a:
    goto L_54b3030;
L_54b3030:
    R(2) = (R(4)+0x28ull);
    R(4) -= 8; ST64(R(4), 0x54b303aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; F_54b2f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b3081; }
    goto L_54b3047;
L_54b3047:
    R(1) = LD64((R(4)+0x20ull));
    goto L_54b3030;
L_54b304e:
    R(1) = LD64((R(7)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(4)+0x20ull), R(1));
    ST64((R(4)+0x28ull), R(10));
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b3081; }
    goto L_54b3063;
L_54b3063:
    R(2) = (R(4)+0x28ull);
    R(4) -= 8; ST64(R(4), 0x54b306dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; F_54b2f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(4)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(6)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b3081; }
    goto L_54b307a;
L_54b307a:
    R(1) = LD64((R(4)+0x20ull));
    goto L_54b3063;
L_54b3081:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(4)+0x40ull));
    R(6) = LD64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
L_54b3093:
    R(3) = LD64((R(4)+0x40ull));
    R(0) = (uint32_t)(0xffffffffull);
    R(6) = LD64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_54b30b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_54b30b0:
    ST64((R(4)+0x10ull), R(3));
    ST64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x8ull), R(0));
    R(3) = R(1);
    R(4) -= 8; ST64(R(4), 0x54b30d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_54b2690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3285; }
    goto L_54b30de;
L_54b30de:
    ST64((R(4)+0x30ull), R(6));
    R(6) = 0x54b0000ull;
    goto L_54b30f0;
L_54b30f0:
    ST8((R(3)+0x18ull), (uint64_t)(uint8_t)R(5));
    x_XORPS(&x0_, x0_);
    ST64((R(3)+0x1cull), R(5));
    ST64((R(3)+0x24ull), R(5));
    XST((R(3)+0x30ull), x0_, 16);
    R(0) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)(LD8((R(0))));
    R(2) = (R(0)+0x1ull);
    ST8((R(3)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST64((R(3)+0x8ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3143; }
    goto L_54b311d;
L_54b311d:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x8ull), R(2));
    goto L_54b3143;
L_54b3143:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3156; }
    goto L_54b3149;
L_54b3149:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x8ull), R(2));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_54b3156;
L_54b3156:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3182; }
    goto L_54b315c;
L_54b315c:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0x8ull), R(2));
    goto L_54b3182;
L_54b3182:
    R(0) = (uint32_t)(LD32((R(2))));
    R(10) = (R(2)+0x4ull);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(3)+0x8ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b31da; }
    goto L_54b319b;
L_54b319b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b31b3; }
    goto L_54b319f;
L_54b319f:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(0) = (R(10)+0x4ull);
    ST64((R(3)+0x8ull), R(0));
    ST64((R(3)+0x30ull), R(1));
    goto L_54b3274;
L_54b31b3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b3274; }
    goto L_54b31bb;
L_54b31bb:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(2) = (R(10)+0x4ull);
    ST64((R(3)+0x8ull), R(2));
    ST64((R(3)+0x30ull), R(0));
    R(0) = (R(2)+0x4ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    ST64((R(3)+0x8ull), R(0));
    goto L_54b3270;
L_54b31da:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b320e; }
    goto L_54b31de;
L_54b31de:
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+0x48ull)));
    R(2) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(3)+0x8ull), R(10));
    ST64((R(3)+0x30ull), R(0));
    goto L_54b3274;
L_54b320e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b3274; }
    goto L_54b3212;
L_54b3212:
    R(1) = (uint32_t)(LD8((R(10))));
    R(2) = R(10);
    R(8) = (uint32_t)(LD32((R(3)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(3)+0x8ull), R(2));
    R(1) = (uint32_t)((R(8)+R(0)));
    ST64((R(3)+0x30ull), R(1));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(3)+0x8ull), R(10));
    R(1) = (uint32_t)((R(8)+R(0)));
    goto L_54b3270;
L_54b3270:
    ST64((R(3)+0x38ull), R(1));
    goto L_54b3274;
L_54b3274:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b30f0; }
    goto L_54b3280;
L_54b3280:
    R(6) = LD64((R(4)+0x30ull));
    goto L_54b3285;
L_54b3285:
    R(3) = LD64((R(4)+0x38ull));
    R(5) = LD64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_54b32a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_54b32a0:
    R(2) = LD64((R(1)+0x8ull));
    R(0) = 0x54b51e0ull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = R(2);
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_54b32c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_54b32c0:
    ST64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_54b3344; }
    goto L_54b32d6;
L_54b32d6:
    R(8) = LD64((R(1)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3344; }
    goto L_54b32de;
L_54b32de:
    ST64((R(4)+0x30ull), R(5));
    R(0) = 0xffffffffffffffffull;
    ST64((R(4)+0x38ull), R(6));
    goto L_54b32f0;
L_54b32f0:
    { uint64_t a_ = LD8((R(8)+R(0)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0)+0x1ull);
    if (CC_NE(&F)) { goto L_54b32f0; }
    goto L_54b32fc;
L_54b32fc:
    R(5) = (R(0)+0x1ull);
    R(1) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50b8ull); R(4) -= 8; ST64(R(4), 0x54b3309ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3327; }
    goto L_54b3311;
L_54b3311:
    R(8) = LD64((R(3)));
    R(2) = R(5);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50f0ull); R(4) -= 8; ST64(R(4), 0x54b3320ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(7)), R(6));
    ST8((R(7)+0x8ull), 0x1ull);
    goto L_54b3327;
L_54b3327:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(4)+0x38ull));
    R(5) = LD64((R(4)+0x30ull));
    R(3) = LD64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_54b3344:
    R(0) = LD64((R(1)));
    R(3) = LD64((R(4)+0x40ull));
    ST64((R(2)), R(0));
    ST8((R(2)+0x8ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_54b3360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_54b3360:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_54b3389; }
    goto L_54b336f;
L_54b336f:
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c8ull); R(4) -= 8; ST64(R(4), 0x54b3378ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r1_ = c->r[1]; r4_ = c->r[4];  }
    ST8((R(3)+0x8ull), 0x0ull);
    ST64((R(3)), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_54b3389:
    ST8((R(1)+0x8ull), 0x0ull);
    ST64((R(1)), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b33a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_54b33a0:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b33bf; }
    goto L_54b33a5;
L_54b33a5:
    { uint64_t a_ = R(2), b_ = 0x9ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(1)+0x9ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_54b33b0;
L_54b33b0:
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = LD8((R(0)+R(2))), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b33c2; }
    goto L_54b33b8;
L_54b33b8:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b33b0; }
    goto L_54b33bf;
L_54b33bf:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_54b33c2:
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_54b33d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_54b33d0:
    ST64((R(4)+0x18ull), R(3));
    ST64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    R(7) = (uint32_t)(0x19930520ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b340c; }
    goto L_54b33ef;
L_54b33ef:
    { uint64_t a_ = LD8((R(2))), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b340c; }
    goto L_54b33f4;
L_54b33f4:
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = LD64((R(0)+0x30ull));
    R(0) = LD64((R(0)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5110ull); R(4) -= 8; ST64(R(4), 0x54b340cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_54b340c;
L_54b340c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b343a; }
    goto L_54b3418;
L_54b3418:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5078ull); R(4) -= 8; ST64(R(4), 0x54b3426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST64((R(4)+0x20ull), R(0));
    { uint64_t a_ = LD8((R(3))), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b3435; }
    goto L_54b3430;
L_54b3430:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b343a; }
    goto L_54b3435;
L_54b3435:
    R(7) = (uint32_t)(0x1994000ull);
    goto L_54b343a;
L_54b343a:
    R(9) = (R(4)+0x28ull);
    ST64((R(4)+0x28ull), R(7));
    R(2) = (uint32_t)(0x1ull);
    ST64((R(4)+0x30ull), R(6));
    R(1) = (uint32_t)(0xe06d7363ull);
    ST64((R(4)+0x38ull), R(3));
    R(8) = (uint32_t)(0x4ull);
    ST64((R(4)+0x40ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5000ull); R(4) -= 8; ST64(R(4), 0x54b3469ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = LD64((R(4)+0x70ull));
    R(6) = LD64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_54b3480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_54b3480:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b3489ull); c->r[0] = r0_; c->r[4] = r4_; F_54b4930(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(4) -= 8; ST64(R(4), 0x54b348eull); c->r[0] = r0_; c->r[4] = r4_; F_54b3500(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b34a0; }
    goto L_54b3492;
L_54b3492:
    R(4) -= 8; ST64(R(4), 0x54b3497ull); c->r[0] = r0_; c->r[4] = r4_; F_54b3880(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b34a7; }
    goto L_54b349b;
L_54b349b:
    R(4) -= 8; ST64(R(4), 0x54b34a0ull); c->r[0] = r0_; c->r[4] = r4_; F_54b3590(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    goto L_54b34a0;
L_54b34a0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_54b34a7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b34b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_54b34b0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b34b9ull); c->r[0] = r0_; c->r[4] = r4_; F_54b3740(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b34d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_54b34d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b34d9ull); c->r[0] = r0_; c->r[4] = r4_; F_54b3600(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b34e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_54b34e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b34f2; }
    goto L_54b34e8;
L_54b34e8:
    R(4) -= 8; ST64(R(4), 0x54b34edull); c->r[0] = r0_; c->r[4] = r4_; F_54b38f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(4) -= 8; ST64(R(4), 0x54b34f2ull); c->r[0] = r0_; c->r[4] = r4_; F_54b3590(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    goto L_54b34f2;
L_54b34f2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b3500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_54b3500:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = 0x54b8128ull;
    goto L_54b3520;
L_54b3520:
    R(1) = (R(3)+R(3)*4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(7)+R(1)*8);
    R(2) = (uint32_t)(0xfa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5068ull); R(4) -= 8; ST64(R(4), 0x54b3536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3554; }
    goto L_54b353a;
L_54b353a:
    { uint64_t a_ = LD32(0x54b8150ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x54b8150ull, r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b3520; }
    goto L_54b3547;
L_54b3547:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_54b3554:
    R(3) = (uint32_t)(LD32(0x54b8150ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b357a; }
    goto L_54b355e;
L_54b355e:
    goto L_54b3560;
L_54b3560:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(3)+R(3)*4);
    R(1) = (R(7)+R(1)*8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5060ull); R(4) -= 8; ST64(R(4), 0x54b3570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = LD32(0x54b8150ull), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32(0x54b8150ull, r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b3560; }
    goto L_54b357a;
L_54b357a:
    R(3) = LD64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_54b3590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_54b3590:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32(0x54b8150ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b35cf; }
    goto L_54b35a0;
L_54b35a0:
    ST64((R(4)+0x30ull), R(7));
    R(7) = 0x54b8128ull;
    goto L_54b35b0;
L_54b35b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (R(3)+R(3)*4);
    R(1) = (R(7)+R(1)*8);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5060ull); R(4) -= 8; ST64(R(4), 0x54b35c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    { uint64_t a_ = LD32(0x54b8150ull), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32(0x54b8150ull, r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b35b0; }
    goto L_54b35ca;
L_54b35ca:
    R(7) = LD64((R(4)+0x30ull));
    goto L_54b35cf;
L_54b35cf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_54b35e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_54b35e0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b35f8; }
    goto L_54b35e5;
L_54b35e5:
    R(0) = 0x54b8154ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b35f8; }
    goto L_54b35f1;
L_54b35f1:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c8ull); c->r[0] = r0_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_54b35f8:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b3600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_54b3600:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3654; }
    goto L_54b360f;
L_54b360f:
    ST64((R(4)+0x20ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5040ull); R(4) -= 8; ST64(R(4), 0x54b361aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b362bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b364f; }
    goto L_54b3630;
L_54b3630:
    R(0) = 0x54b8154ull;
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b364f; }
    goto L_54b363c;
L_54b363c:
    R(1) = R(3);
    R(3) = LD64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_54b364f:
    R(3) = LD64((R(4)+0x20ull));
    goto L_54b3654;
L_54b3654:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b3660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_54b3660:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32(0x54b8000ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b372e; }
    goto L_54b3677;
L_54b3677:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5058ull); R(4) -= 8; ST64(R(4), 0x54b367dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5040ull); R(4) -= 8; ST64(R(4), 0x54b368bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3726; }
    goto L_54b3698;
L_54b3698:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b36f9; }
    goto L_54b369d;
L_54b369d:
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    R(2) = 0xffffffffffffffffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b36b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3726; }
    goto L_54b36b4;
L_54b36b4:
    R(2) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c0ull); R(4) -= 8; ST64(R(4), 0x54b36c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b36de; }
    goto L_54b36d2;
L_54b36d2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b36daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b3720;
L_54b36de:
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b36e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b370f; }
    goto L_54b36eb;
L_54b36eb:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)), 0xfffffffeull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c8ull); R(4) -= 8; ST64(R(4), 0x54b36f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_54b36f9;
L_54b36f9:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5050ull); R(4) -= 8; ST64(R(4), 0x54b3701ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LD64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_54b370f:
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b371dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = R(7);
    goto L_54b3720;
L_54b3720:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c8ull); R(4) -= 8; ST64(R(4), 0x54b3726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_54b3726;
L_54b3726:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5050ull); R(4) -= 8; ST64(R(4), 0x54b372eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_54b372e;
L_54b372e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b3734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x54b3734ull, "int3"); return;
}

void F_54b3740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_54b3740:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32(0x54b8000ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b3754; }
    goto L_54b374d;
L_54b374d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
L_54b3754:
    ST64((R(4)+0x30ull), R(3));
    ST64((R(4)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5058ull); R(4) -= 8; ST64(R(4), 0x54b3764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5040ull); R(4) -= 8; ST64(R(4), 0x54b3772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3797; }
    goto L_54b377b;
L_54b377b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b37f8; }
    goto L_54b3780;
L_54b3780:
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    R(2) = 0xffffffffffffffffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b3793ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b379b; }
    goto L_54b3797;
L_54b3797:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b37f8;
L_54b379b:
    R(2) = (uint32_t)(0x4ull);
    ST64((R(4)+0x38ull), R(6));
    R(1) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c0ull); R(4) -= 8; ST64(R(4), 0x54b37b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b37e0; }
    goto L_54b37be;
L_54b37be:
    R(2) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b37c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b37da; }
    goto L_54b37cb;
L_54b37cb:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)), 0xfffffffeull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = R(6);
    goto L_54b37ed;
L_54b37da:
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    goto L_54b37e0;
L_54b37e0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b37e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = R(6);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b37ed;
L_54b37ed:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c8ull); R(4) -= 8; ST64(R(4), 0x54b37f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(6) = LD64((R(4)+0x38ull));
    goto L_54b37f8;
L_54b37f8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5050ull); R(4) -= 8; ST64(R(4), 0x54b3800ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LD64((R(4)+0x30ull));
    R(0) = R(7);
    R(7) = LD64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_54b3820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_54b3820:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b3829ull); c->r[0] = r0_; c->r[4] = r4_; F_54b4cb7(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    ST64((R(4)+0x28ull), R(0));
    R(4) -= 8; ST64(R(4), 0x54b3833ull); c->r[0] = r0_; c->r[4] = r4_; F_54b4cbd(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    ST64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(4)+0x28ull));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+0x20ull), R(0));
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(4)+0x38ull));
    { uint64_t a_ = LD64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3867; }
    goto L_54b3860;
L_54b3860:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b3866ull); c->r[0] = r0_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r4_ = c->r[4];  }
    goto L_54b3867;
L_54b3867:
    R(0) = LD64((R(4)+0x20ull));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b3880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_54b3880:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x54b35e0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5048ull); R(4) -= 8; ST64(R(4), 0x54b3891ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    ST32(0x54b8000ull, (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b38db; }
    goto L_54b389c;
L_54b389c:
    R(2) = 0x54b8154ull;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5038ull); R(4) -= 8; ST64(R(4), 0x54b38abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b38c0; }
    goto L_54b38af;
L_54b38af:
    ST32(0x54b8154ull, 0xfffffffeull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_54b38c0:
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b38db; }
    goto L_54b38cb;
L_54b38cb:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5030ull); R(4) -= 8; ST64(R(4), 0x54b38d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    ST32(0x54b8000ull, 0xffffffffull);
    goto L_54b38db;
L_54b38db:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_54b38f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_54b38f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32(0x54b8000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b390f; }
    goto L_54b38ff;
L_54b38ff:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5030ull); R(4) -= 8; ST64(R(4), 0x54b3905ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST32(0x54b8000ull, 0xffffffffull);
    goto L_54b390f;
L_54b390f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_54b3920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_54b3920:
    R(0) = LD64(0x54b5100ull);
    R(2) = 0x54b3960ull;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3956; }
    goto L_54b3933;
L_54b3933:
    R(0) = LD64((c->gsbase+(0x30ull)));
    R(1) = LD64((R(1)+0x98ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b394f; }
    goto L_54b3949;
L_54b3949:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b3956; }
    goto L_54b394f;
L_54b394f:
    R(1) = (uint32_t)(0xdull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_trap(c, 0x54b3954ull, "int"); return;
L_54b3956:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_54b3960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_54b3960:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_54b3970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_54b3970:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    R(11) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b3989; }
    goto L_54b397f;
L_54b397f:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_54b3989:
    ST64((R(4)+0x10ull), R(3));
    ST64((R(4)+0x18ull), R(5));
    R(5) = 0x54b0000ull;
    ST64((R(4)), R(7));
    R(7) = LD64((R(2)+0x8ull));
    R(1) = (uint32_t)(LD8((R(7)+R(0))));
    R(2) = (R(7)+R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3a56; }
    goto L_54b39ce;
L_54b39ce:
    R(0) = LD64((R(11)+0x10ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x20ull), R(6));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(11)));
    R(8) = (uint32_t)(0xffffffffull);
    R(11) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_54b39f0;
L_54b39f0:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b3a49; }
    goto L_54b3a1d;
L_54b3a1d:
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b39f0; }
    goto L_54b3a49;
L_54b3a49:
    R(6) = LD64((R(4)+0x20ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b3a5b; }
    goto L_54b3a56;
L_54b3a56:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_54b3a5b;
L_54b3a5b:
    R(5) = LD64((R(4)+0x18ull));
    R(3) = LD64((R(4)+0x10ull));
    R(7) = LD64((R(4)));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_54b3a70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_54b3a70:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3b4c; }
    goto L_54b3a89;
L_54b3a89:
    R(6) = LD64((R(2)+0x8ull));
    R(14) = 0x54b0000ull;
    R(1) = (uint32_t)(LD8((R(6)+R(0))));
    R(9) = (R(6)+R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(14)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(14)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3b4c; }
    goto L_54b3ac2;
L_54b3ac2:
    R(0) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_54b3ae0;
L_54b3ae0:
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(14)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(14)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b3b3c; }
    goto L_54b3b10;
L_54b3b10:
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(14)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(14)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b3ae0; }
    goto L_54b3b3c;
L_54b3b3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
L_54b3b4c:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_54b3b60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_54b3b60:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(1));
    ST64((R(0)+0xffffffffffffffe0ull), R(8));
    R(4) -= 8; ST64(R(4), 0x54b3b8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(4)+0x50ull);
    R(1) = (uint32_t)(LD32((R(3))));
    R(0) = LD64((R(0)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5110ull); R(4) -= 8; ST64(R(4), 0x54b3b9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    goto L_54b3ba5;
L_54b3ba5:
    R(0) = (uint32_t)(LD32((R(4)+0x40ull)));
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_54b3bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_54b3bb0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    R(3) = (uint32_t)(LD8((R(1))));
    R(10) = (R(1)+0x1ull);
    ST8((R(2)), (uint64_t)(uint8_t)R(3));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = 0x54b0000ull;
    R(9) = R(8);
    R(11) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3bfa; }
    goto L_54b3bd6;
L_54b3bd6:
    R(1) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_54b3bfa;
L_54b3bfa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3c09; }
    goto L_54b3bff;
L_54b3bff:
    R(0) = (uint32_t)(LD32((R(10))));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_54b3c09;
L_54b3c09:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3c18; }
    goto L_54b3c0e;
L_54b3c0e:
    R(0) = (uint32_t)(LD32((R(10))));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    goto L_54b3c18;
L_54b3c18:
    { uint64_t a_ = LD8((R(4)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(10)+0x4ull);
    if (CC_NE(&F)) { goto L_54b3c85; }
    goto L_54b3c23;
L_54b3c23:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3c85; }
    goto L_54b3c28;
L_54b3c28:
    ST32((R(2)+0x10ull), 0x0ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3c7c; }
    goto L_54b3c36;
L_54b3c36:
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3c8b; }
    goto L_54b3c61;
L_54b3c61:
    R(9) = (uint32_t)(LD32((R(0)+0x4ull)));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3c76; }
    goto L_54b3c69;
L_54b3c69:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b3c61; }
    goto L_54b3c74;
L_54b3c74:
    goto L_54b3c8b;
L_54b3c76:
    ST32((R(11)+0x10ull), (uint64_t)(uint32_t)R(9));
    goto L_54b3c8b;
L_54b3c7c:
    R(1) = (uint32_t)(0x7ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x54b3c81ull, "int"); return;
L_54b3c85:
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_54b3c8b;
L_54b3c8b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3cb5; }
    goto L_54b3c90;
L_54b3c90:
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(5)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(5)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_54b3cb5;
L_54b3cb5:
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(8);
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_54b3cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4];
L_54b3cc0:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b3cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_54b3cd0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = LD64((R(1)));
    ST64((R(4)+0x30ull), R(1));
    if (CC_E(&F)) { goto L_54b3cef; }
    goto L_54b3ce2;
L_54b3ce2:
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(1) = LD64((R(0)+R(1)));
    ST64((R(4)+0x30ull), R(1));
    goto L_54b3cef;
L_54b3cef:
    R(9) = (uint32_t)(0xffffffffull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; ST64(R(4), 0x54b3cffull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; F_54b28e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_54b3d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_54b3d10:
    R(0) = LD64((R(1)));
    R(2) = R(1);
    ST64((R(9)), R(0));
    { uint64_t a_ = LD8((R(8))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3d2d; }
    goto L_54b3d1f;
L_54b3d1f:
    R(1) = (uint32_t)(LD32((R(8)+0x14ull)));
    R(0) = LD64((R(2)));
    R(1) = LD64((R(1)+R(0)));
    ST64((R(9)), R(1));
    goto L_54b3d2d;
L_54b3d2d:
    R(0) = R(9);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_54b3d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_54b3d40:
    ST64((R(4)+0x10ull), R(3));
    ST64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(4)+0x2cull)));
    R(7) = R(2);
    R(14) = R(1);
    ST64((R(4)+0x20ull), R(2));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x20ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; ST64(R(4), 0x54b3d82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b4040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(12) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b3e65; }
    goto L_54b3d8e;
L_54b3d8e:
    R(11) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(3) = 0x54b0000ull;
    ST64((R(4)+0x60ull), R(15));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LD64((R(7)+0x8ull));
    goto L_54b3da5;
L_54b3da5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b3dbc; }
    goto L_54b3daa;
L_54b3daa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(7)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_54b3dbc; }
    goto L_54b3daf;
L_54b3daf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_54b3dbc;
L_54b3dbc:
    R(1) = (uint32_t)(LD8((R(15))));
    R(0) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(3)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(3)+0x51b8ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    ST64((R(7)+0x8ull), R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(3)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(3)+0x51b8ull)));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(7)+0x8ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(3)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(3)+0x51b8ull)));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST64((R(7)+0x8ull), R(15));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(7)+0x8ull), R(15));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b3da5; }
    goto L_54b3e5c;
L_54b3e5c:
    R(15) = LD64((R(4)+0x60ull));
    R(3) = (uint32_t)(LD32((R(4)+0x2cull)));
    goto L_54b3e65;
L_54b3e65:
    R(2) = (R(4)+0x20ull);
    ST64((R(4)+0x20ull), R(7));
    R(1) = R(7);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    ST32((R(4)+0x2cull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; ST64(R(4), 0x54b3e7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_54b4040(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = LD64((R(4)+0x70ull));
    R(0) = (uint32_t)((R(13)+0x1ull));
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+0x2cull)));
    ST32((R(14)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(14);
    ST32((R(14)+0xcull), (uint64_t)(uint32_t)R(3));
    R(3) = LD64((R(4)+0x68ull));
    ST64((R(14)), R(7));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(6));
    ST64((R(14)+0x10ull), R(7));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_54b3ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_54b3ec0:
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x54b8040ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(4)+0xd0ull), R(0));
    R(10) = LD64((R(4)+0x138ull));
    R(0) = 0x54b2430ull;
    x0_ = XLD(0x54b6000ull, 16);
    R(11) = R(1);
    x1_ = XLD(0x54b6010ull, 16);
    XST((R(4)+0x30ull), x0_, 16);
    x0_ = XLD(0x54b6020ull, 16);
    XST((R(4)+0x50ull), x0_, 16);
    x0_ = XLD(0x54b6040ull, 16);
    ST64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(4)+0x110ull));
    XST((R(4)+0x40ull), x1_, 16);
    x1_ = XLD(0x54b6030ull, 16);
    XST((R(4)+0x60ull), x1_, 16);
    x1_ = XLD(0x54b6050ull, 16);
    ST64((R(4)+0x60ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+0x120ull)));
    XST((R(4)+0x70ull), x0_, 16);
    x0_ = XLD(0x54b6060ull, 16);
    ST64((R(4)+0x70ull), R(8));
    R(8) = LD64((R(4)+0x130ull));
    ST64((R(4)+0x68ull), R(0));
    R(0) = (uint32_t)(LD8((R(4)+0x140ull)));
    XST((R(4)+0x80ull), x1_, 16);
    R(1) = LD64((R(8)+0x18ull));
    x1_ = XLD(0x54b6070ull, 16);
    R(8) = LD64((R(8)+0x20ull));
    { uint64_t a_ = R(1), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(10)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(4)+0x88ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(4)+0x128ull)));
    XST((R(4)+0x90ull), x0_, 16);
    x0_ = XLD(0x54b6080ull, 16);
    XST((R(4)+0xa0ull), x1_, 16);
    x1_ = XLD(0x54b6090ull, 8);
    ST64((R(4)+0xa8ull), R(0));
    R(0) = LD64((R(10)+0x40ull));
    ST64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(10)+0x28ull));
    ST64((R(4)+0x58ull), R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x78ull), R(1));
    R(1) = LD64((R(11)));
    ST64((R(4)+0x80ull), R(2));
    R(2) = LD64((R(10)));
    ST64((R(4)+0x98ull), R(8));
    R(8) = (R(4)+0x30ull);
    ST64((R(4)+0x20ull), R(0));
    XST((R(4)+0xb0ull), x0_, 16);
    XST((R(4)+0xc0ull), x1_, 8);
    ST64((R(4)+0x90ull), 0x19930520ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5028ull); R(4) -= 8; ST64(R(4), 0x54b401cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(4)+0xd0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b402cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_54b4910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_54b4040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_54b4040:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    R(9) = LD64((R(1)+0x10ull));
    R(6) = 0x54b0000ull;
    R(3) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(0) = R(1);
    ST64((R(1)+0x8ull), R(9));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x8ull), R(9));
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    R(11) = (R(9)+0x4ull);
    ST64((R(0)+0x8ull), R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(9))));
    ST64((R(0)+0x8ull), R(11));
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4224; }
    goto L_54b40e9;
L_54b40e9:
    goto L_54b40f0;
L_54b40f0:
    R(1) = (uint32_t)(LD8((R(11))));
    R(8) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(8))));
    R(8) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = (uint32_t)(LD32((R(11)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(11));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(0)+0x8ull), R(11));
    R(8) = R(11);
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST64((R(0)+0x8ull), R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(8))));
    R(8) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST64((R(0)+0x8ull), R(8));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+R(6)+0x51a8ull)));
    R(1) = (uint32_t)(LD8((R(1)+R(6)+0x51b8ull)));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = (uint32_t)(LD32((R(11)+0xfffffffffffffffcull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST64((R(0)+0x8ull), R(11));
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(0)+0x8ull), R(11));
    ST32((R(0)+0x24ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b40f0; }
    goto L_54b4224;
L_54b4224:
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_54b4230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_54b4230:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    ST64((R(1)), R(2));
    R(4) -= 8; ST64(R(4), 0x54b4241ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_54b4252; }
    goto L_54b4247;
L_54b4247:
    R(4) -= 8; ST64(R(4), 0x54b424cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(0)+0x58ull));
    goto L_54b4254;
L_54b4252:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b4254;
L_54b4254:
    ST64((R(3)+0x8ull), R(1));
    R(4) -= 8; ST64(R(4), 0x54b425dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(0)+0x58ull), R(3));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b4270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_54b4270:
    ST64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(4) -= 8; ST64(R(4), 0x54b4282ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(7), b_ = LD64((R(0)+0x58ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b42a7; }
    goto L_54b4288;
L_54b4288:
    R(4) -= 8; ST64(R(4), 0x54b428dull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(0) = LD64((R(0)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b42a7; }
    goto L_54b4296;
L_54b4296:
    R(3) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b42ae; }
    goto L_54b429f;
L_54b429f:
    R(0) = R(3);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4296; }
    goto L_54b42a7;
L_54b42a7:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50e0ull); R(4) -= 8; ST64(R(4), 0x54b42adull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_trap(c, 0x54b42adull, "int3"); return;
L_54b42ae:
    R(4) -= 8; ST64(R(4), 0x54b42b3ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x58ull), R(3));
    R(3) = LD64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_54b42d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_54b42d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b42d9ull); c->r[0] = r0_; c->r[4] = r4_; F_54b3820(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(0) = LD64((R(0)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b42f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_54b42f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) -= 8; ST64(R(4), 0x54b42f9ull); c->r[0] = r0_; c->r[4] = r4_; F_54b3820(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    R(0) = LD64((R(0)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_54b4310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_54b4310:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; ST64(R(4), 0x54b431eull); c->r[3] = r3_; c->r[4] = r4_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x60ull), R(3));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b4330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_54b4330:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; ST64(R(4), 0x54b433eull); c->r[3] = r3_; c->r[4] = r4_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(0)+0x68ull), R(3));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b4350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14];
L_54b4350:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(9)+0x8ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffccull), R(14));
    R(7) = R(9);
    ST64((R(0)+0xffffffffffffffd4ull), R(14));
    R(6) = R(8);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(14));
    R(5) = R(1);
    ST8((R(0)+0xffffffffffffffc8ull), 0x0ull);
    ST64((R(0)+0x8ull), R(2));
    R(4) -= 8; ST64(R(4), 0x54b438cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    ST64((R(0)+0x60ull), R(3));
    R(3) = LD64((R(5)+0x38ull));
    R(4) -= 8; ST64(R(4), 0x54b4399ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    ST64((R(0)+0x68ull), R(3));
    R(4) -= 8; ST64(R(4), 0x54b43a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = LD64((R(7)+0x38ull));
    R(2) = (R(4)+0x40ull);
    R(9) = LD64((R(7)+0x10ull));
    R(8) = LD64((R(7)+0x8ull));
    ST8((R(4)+0x20ull), (uint64_t)(uint8_t)R(14));
    R(1) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)(LD32((R(9))));
    R(4) -= 8; ST64(R(4), 0x54b43c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_54b3bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    ST8((R(4)+0x38ull), (uint64_t)(uint8_t)R(14));
    R(0) = (R(4)+0x40ull);
    ST64((R(4)+0x30ull), R(14));
    R(2) = (R(4)+0x80ull);
    ST32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    R(9) = R(7);
    R(8) = R(6);
    ST64((R(4)+0x20ull), R(0));
    R(1) = R(5);
    R(4) -= 8; ST64(R(4), 0x54b43f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_54b21c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(4) = R(11);
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_54b4410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_54b4410:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4463; }
    goto L_54b441a;
L_54b441a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_54b4443; }
    goto L_54b441f;
L_54b441f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_54b4436; }
    goto L_54b4424;
L_54b4424:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4492; }
    goto L_54b4429;
L_54b4429:
    R(4) -= 8; ST64(R(4), 0x54b442eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_54b34d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_54b4436:
    R(4) -= 8; ST64(R(4), 0x54b443bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_54b34b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_54b4443:
    R(4) -= 8; ST64(R(4), 0x54b4448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_54b3480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4453; }
    goto L_54b444c;
L_54b444c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_54b4453:
    { uint64_t a_ = LD32(0x54b8158ull), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32(0x54b8158ull, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_54b4463:
    R(0) = (uint32_t)(LD32(0x54b8158ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_54b4476; }
    goto L_54b446d;
L_54b446d:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_54b4476:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST32(0x54b8158ull, (uint64_t)(uint32_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(4) -= 8; ST64(R(4), 0x54b4489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; F_54b34e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_54b4492;
L_54b4492:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_54b44a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_54b44a0:
    ST64((R(4)+0x8ull), R(3));
    ST64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b44c1; }
    goto L_54b44bc;
L_54b44bc:
    R(4) -= 8; ST64(R(4), 0x54b44c1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_54b4be0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_54b44c1;
L_54b44c1:
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(3) = LD64((R(4)+0x30ull));
    R(6) = LD64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_54b4410(c); return;
}

void F_54b44f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_54b44f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(4)+0x30ull), R(1));
    ST64((R(4)+0x38ull), R(2));
    ST32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(2)));
    R(0) = R(1);
    R(4) -= 8; ST64(R(4), 0x54b450eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_54b4600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; ST64(R(4), 0x54b4510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(4) -= 8; ST64(R(4), 0x54b4515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_54b4630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = LD64((R(4)+0x38ull));
    R(2) = LD64((R(2)));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; ST64(R(4), 0x54b452bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_54b4600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_54b4540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_54b4540:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(4)+0x30ull), R(1));
    ST64((R(4)+0x38ull), R(2));
    ST32((R(4)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(2)));
    R(0) = R(1);
    R(4) -= 8; ST64(R(4), 0x54b455eull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; F_54b4600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; ST64(R(4), 0x54b4560ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(4) -= 8; ST64(R(4), 0x54b4565ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; F_54b4630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_54b4570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_54b4570:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(4)+0x30ull), R(1));
    ST64((R(4)+0x38ull), R(2));
    R(2) = LD64((R(4)+0x38ull));
    R(2) = LD64((R(2)));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; ST64(R(4), 0x54b4591ull); c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_54b4600(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_54b45a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_54b45a0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(4)+0x30ull), R(1));
    ST64((R(4)+0x38ull), R(2));
    ST64((R(4)+0x40ull), R(8));
    ST32((R(4)+0x48ull), (uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(1);
    R(4) -= 8; ST64(R(4), 0x54b45c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_54b4600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(4)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; ST64(R(4), 0x54b45caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(4) -= 8; ST64(R(4), 0x54b45cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_54b4630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LD64((R(4)+0x38ull));
    R(8) = (uint32_t)(0x2ull);
    R(4) -= 8; ST64(R(4), 0x54b45e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_54b4600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_54b4600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_54b4600:
    ST64((R(4)+0x8ull), R(1));
    ST64((R(4)+0x18ull), R(2));
    ST32((R(4)+0x10ull), (uint64_t)(uint32_t)R(8));
    R(9) = 0x19930520ull;
    c->r[9] = r9_; TAIL F_54b4620(c); return;
}

void F_54b4620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_54b4620:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_54b4630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4];
L_54b4630:
    R(4) += 8; c->r[4] = r4_; return;
}

void F_54b4640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_54b4640:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x54b60a0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4662; }
    goto L_54b4658;
L_54b4658:
    R(2) = (uint32_t)(0x18ull);
    R(4) -= 8; ST64(R(4), 0x54b4662ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_54b4670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_54b4662;
L_54b4662:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b4670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_54b4670:
    rt_xfl = rt_flags(&F); TAIL F_54b4ca0(c); return;
}

void F_54b4680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1];
L_54b4680:
    R(1) = (uint32_t)(0x2ull);
    c->r[1] = r1_; rt_trap(c, 0x54b4685ull, "int"); return;
}

void F_54b4690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_54b4690:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(9)+0x38ull));
    R(1) = R(2);
    R(2) = R(9);
    R(4) -= 8; ST64(R(4), 0x54b46a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_54b46b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_54b46b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_54b46b0:
    ST64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(8))));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b46db; }
    goto L_54b46c6;
L_54b46c6:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x4ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_54b46de;
L_54b46db:
    R(10) = R(7);
    goto L_54b46de;
L_54b46de:
    R(0) = LD64((R(2)+0x10ull));
    ST64((R(4)+0x30ull), R(3));
    ST64((R(4)+0x38ull), R(5));
    R(8) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(8), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD8((R(8))));
    R(1) = (uint32_t)(LD8((R(8)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_54b4710; }
    goto L_54b4703;
L_54b4703:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b471b; }
    goto L_54b4708;
L_54b4708:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_54b480d;
L_54b4710:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_54b4723; }
    goto L_54b471b;
L_54b471b:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b4811;
L_54b4723:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b475c; }
    goto L_54b473a;
L_54b473a:
    goto L_54b4740;
L_54b4740:
    R(0) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4756; }
    goto L_54b474f;
L_54b474f:
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_54b4756;
L_54b4756:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b4740; }
    goto L_54b475c;
L_54b475c:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4811; }
    goto L_54b4768;
L_54b4768:
    R(5) = 0x54b0000ull;
    goto L_54b4770;
L_54b4770:
    R(0) = (uint32_t)(LD8((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b4794; }
    goto L_54b477b;
L_54b477b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b4794; }
    goto L_54b4786;
L_54b4786:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b47b8; }
    goto L_54b4794;
L_54b4794:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4808; }
    goto L_54b4798;
L_54b4798:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b47c7; }
    goto L_54b479c;
L_54b479c:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b47c0; }
    goto L_54b47aa;
L_54b47aa:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b47c0; }
    goto L_54b47b8;
L_54b47b8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4839; }
    goto L_54b47be;
L_54b47be:
    goto L_54b47c7;
L_54b47c0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b4839; }
    goto L_54b47c7;
L_54b47c7:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(0)+R(5)+0x4854ull)));
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0x4840ull)));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x54b47deull: goto L_54b47de;
    case 0x54b47e5ull: goto L_54b47e5;
    case 0x54b47ecull: goto L_54b47ec;
    case 0x54b47f3ull: goto L_54b47f3;
    case 0x54b4839ull: goto L_54b4839;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_54b47de:
    R(0) = (uint32_t)(0x1ull);
    goto L_54b47f8;
L_54b47e5:
    R(0) = (uint32_t)(0x2ull);
    goto L_54b47f8;
L_54b47ec:
    R(0) = (uint32_t)(0x3ull);
    goto L_54b47f8;
L_54b47f3:
    R(0) = (uint32_t)(0x5ull);
    goto L_54b47f8;
L_54b47f8:
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_54b4770; }
    goto L_54b4806;
L_54b4806:
    goto L_54b4811;
L_54b4808:
    R(9) = (uint32_t)(LD8((R(8)+0x1ull)));
    goto L_54b480d;
L_54b480d:
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_54b4811;
L_54b4811:
    R(1) = (R(9)+R(7));
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+R(10))), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(5) = LD64((R(4)+0x38ull));
    R(3) = LD64((R(4)+0x30ull));
    R(6) = LD64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_54b4910(c); return;
L_54b4839:
    R(4) -= 8; ST64(R(4), 0x54b483eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_54b4680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x54b483eull, "int3"); return;
}

void F_54b4880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_54b4880:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(9)+0x38ull));
    R(6) = R(2);
    R(14) = R(8);
    R(5) = R(1);
    R(2) = R(9);
    R(1) = R(6);
    R(7) = R(9);
    R(3) = (uint32_t)(LD32((R(10))));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (R(3)+0x4ull);
    R(4) -= 8; ST64(R(4), 0x54b48b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_54b46b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD8((R(5)+0x4ull)), b_ = 0x66ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b48e2; }
    goto L_54b48c7;
L_54b48c7:
    R(9) = R(7);
    R(8) = R(14);
    R(2) = R(6);
    R(1) = R(5);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; TAIL F_54b4cab(c); return;
L_54b48e2:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_54b4910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4];
L_54b4910:
    { uint64_t a_ = R(1), b_ = LD64(0x54b8040ull), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4929; }
    goto L_54b4919;
L_54b4919:
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    unsigned k_ = n_ % 64; r_ = ROL64(a_, k_);
    rt_rotflags(&F, r_, 64, 1);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0xffffull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4925; }
    goto L_54b4924;
L_54b4924:
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; return;
L_54b4925:
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    unsigned k_ = n_ % 64; r_ = ROR64(a_, k_);
    rt_rotflags(&F, r_, 64, 0);
    R(1) = r_;
    } }
    goto L_54b4929;
L_54b4929:
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[4] = r4_; TAIL F_54b4680(c); return;
}

void F_54b4930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_54b4930:
    { uint64_t v_ = R(6); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x38ull), R(3));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x6c65746eull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x49656e69ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x756e6547ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)(0x0ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_NE(&F)) { goto L_54b49cb; }
    goto L_54b496d;
L_54b496d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfff3ff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64(0x54b8090ull, 0x8000ull);
    ST64(0x54b8098ull, 0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x106c0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b49b7; }
    goto L_54b498f;
L_54b498f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20660ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b49b7; }
    goto L_54b4996;
L_54b4996:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20670ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b49b7; }
    goto L_54b499d;
L_54b499d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffcf9b0ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_54b49cb; }
    goto L_54b49a7;
L_54b49a7:
    R(1) = 0x100010001ull;
    { uint64_t v_ = R(1); unsigned n_ = (unsigned)(R(0)) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b49cb; }
    goto L_54b49b7;
L_54b49b7:
    R(8) = (uint32_t)(LD32(0x54b815cull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32(0x54b815cull, (uint64_t)(uint32_t)R(8));
    goto L_54b49d2;
L_54b49cb:
    R(8) = (uint32_t)(LD32(0x54b815cull));
    goto L_54b49d2;
L_54b49d2:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(4)+0x40ull), R(5));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b4a3d; }
    goto L_54b49e5;
L_54b49e5:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x7ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)(0x9ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b4a04; }
    goto L_54b49f9;
L_54b49f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32(0x54b815cull, (uint64_t)(uint32_t)R(8));
    goto L_54b4a04;
L_54b4a04:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b4a18; }
    goto L_54b4a09;
L_54b4a09:
    R(0) = (uint32_t)(0x7ull);
    R(1) = (uint32_t)(0x1ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_54b4a18;
L_54b4a18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x24ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b4a2a; }
    goto L_54b4a1e;
L_54b4a1e:
    R(0) = (uint32_t)(0x24ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_54b4a2a;
L_54b4a2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x29ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_54b4a42; }
    goto L_54b4a30;
L_54b4a30:
    R(0) = (uint32_t)(0x29ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_cpuid(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_54b4a42;
L_54b4a3d:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_54b4a42;
L_54b4a42:
    R(0) = LD64(0x54b80a0ull);
    R(3) = LD64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32(0x54b8088ull, 0x1ull);
    ST32(0x54b808cull, 0x2ull);
    ST64(0x54b80a0ull, R(0));
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x14ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b4a92; }
    goto L_54b4a73;
L_54b4a73:
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffefull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32(0x54b8088ull, 0x2ull);
    ST64(0x54b80a0ull, R(0));
    ST32(0x54b808cull, 0x6ull);
    goto L_54b4a92;
L_54b4a92:
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b4bc8; }
    goto L_54b4a9c;
L_54b4a9c:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_xgetbv(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; 
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(4)+0x30ull), R(2));
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1cull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b4ba4; }
    goto L_54b4ab7;
L_54b4ab7:
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4ba4; }
    goto L_54b4ac6;
L_54b4ac6:
    R(0) = (uint32_t)(LD32(0x54b808cull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32(0x54b8088ull, 0x3ull);
    ST32(0x54b808cull, (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4b4a; }
    goto L_54b4ae5;
L_54b4ae5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32(0x54b8088ull, 0x5ull);
    ST32(0x54b808cull, (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xd0030000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LD64(0x54b80a0ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffdull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64(0x54b80a0ull, R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xd0030000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4b51; }
    goto L_54b4b1a;
L_54b4b1a:
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4b4a; }
    goto L_54b4b25;
L_54b4b25:
    R(0) = LD64(0x54b80a0ull);
    { uint64_t a_ = LD32(0x54b808cull), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32(0x54b808cull, r_);
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffdbull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32(0x54b8088ull, 0x6ull);
    ST64(0x54b80a0ull, R(0));
    goto L_54b4b51;
L_54b4b4a:
    R(0) = LD64(0x54b80a0ull);
    goto L_54b4b51;
L_54b4b51:
    { uint64_t v_ = (uint64_t)(uint32_t)R(5); unsigned n_ = (unsigned)(0x17ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b4b63; }
    goto L_54b4b57;
L_54b4b57:
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x18ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = v_ & ~(1ull << n_);
    }
    ST64(0x54b80a0ull, R(0));
    goto L_54b4b63;
L_54b4b63:
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x13ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b4ba4; }
    goto L_54b4b6a;
L_54b4b6a:
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xe0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4ba4; }
    goto L_54b4b75;
L_54b4b75:
    R(1) = LD64(0x54b80a0ull);
    { uint64_t a_ = R(1), b_ = 0xfffffffffeffffd0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    ST32(0x54b8160ull, (uint64_t)(uint32_t)R(0));
    ST64(0x54b80a0ull, R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_54b4ba4; }
    goto L_54b4b99;
L_54b4b99:
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffbfull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64(0x54b80a0ull, R(1));
    goto L_54b4ba4;
L_54b4ba4:
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)(0x15ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b4bc8; }
    goto L_54b4bab;
L_54b4bab:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4bc8; }
    goto L_54b4bb1;
L_54b4bb1:
    R(0) = LD64((R(4)+0x30ull));
    { uint64_t v_ = R(0); unsigned n_ = (unsigned)(0x13ull) & 63;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_54b4bc8; }
    goto L_54b4bbd;
L_54b4bbd:
    { uint64_t a_ = LD64(0x54b80a0ull), b_ = 0xffffffffffffff7full, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64(0x54b80a0ull, r_);
    }
    goto L_54b4bc8;
L_54b4bc8:
    R(5) = LD64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_54b4be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_54b4be0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x54b8040ull);
    R(3) = 0x2b992ddfa232ull;
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4c0c; }
    goto L_54b4bfc;
L_54b4bfc:
    R(0) = (~R(0)) & ~0ull;
    ST64(0x54b8080ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_54b4c0c:
    R(1) = (R(4)+0x40ull);
    ST64((R(4)+0x40ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5008ull); R(4) -= 8; ST64(R(4), 0x54b4c20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    R(0) = LD64((R(4)+0x40ull));
    ST64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5010ull); R(4) -= 8; ST64(R(4), 0x54b4c30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(4)+0x20ull), r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5018ull); R(4) -= 8; ST64(R(4), 0x54b4c3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x48ull);
    { uint64_t a_ = LD64((R(4)+0x20ull)), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(4)+0x20ull), r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5020ull); R(4) -= 8; ST64(R(4), 0x54b4c4full); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    R(0) = LD64((R(4)+0x48ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = LD64((R(4)+0x20ull)), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0xffffffffffffull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0x2b992ddfa233ull;
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = R(0);
    }
    ST64(0x54b8040ull, R(1));
    R(1) = (~R(1)) & ~0ull;
    ST64(0x54b8080ull, R(1));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_54b4ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_54b4ca0:
    goto L_54b4ca5;
L_54b4ca5:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50c8ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b4cab(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_54b4cab:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5098ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b4cb1(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_54b4cb1:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50a0ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b4cb7(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_54b4cb7:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50a8ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b4cbd(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_54b4cbd:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5090ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b4cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_54b4cd0:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5088ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b4cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0];
L_54b4cf0:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b4d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64;
L_54b4d10:
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b5110ull); GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_54b4d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5];
L_54b4d20:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    ST64((R(5)+0x30ull), R(1));
    { uint64_t a_ = LD8((R(5)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4da1; }
    goto L_54b4d34;
L_54b4d34:
    R(0) = LD64((R(5)+0x30ull));
    R(1) = LD64((R(0)));
    ST64((R(5)+0x28ull), R(1));
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4da1; }
    goto L_54b4d4b;
L_54b4d4b:
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4da1; }
    goto L_54b4d55;
L_54b4d55:
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4d7c; }
    goto L_54b4d62;
L_54b4d62:
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x19930521ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4d7c; }
    goto L_54b4d6f;
L_54b4d6f:
    R(0) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x19930522ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4da1; }
    goto L_54b4d7c;
L_54b4d7c:
    R(4) -= 8; ST64(R(4), 0x54b4d81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(5)+0x28ull));
    ST64((R(0)+0x20ull), R(1));
    R(0) = LD64((R(5)+0x30ull));
    R(3) = LD64((R(0)+0x8ull));
    R(4) -= 8; ST64(R(4), 0x54b4d96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST64((R(0)+0x28ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x54b50d8ull); R(4) -= 8; ST64(R(4), 0x54b4da0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_54b4da1;
L_54b4da1:
    ST32((R(5)+0x20ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(5)+0x20ull)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_54b4dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5];
L_54b4dc0:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(4) -= 8; ST64(R(4), 0x54b4dceull); c->r[4] = r4_; c->r[5] = r5_; F_54b3660(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST32((R(0)), 0xfffffffeull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_54b4de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9];
L_54b4de0:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(9) = (R(5)+0x20ull);
    R(8) = (uint32_t)(LD32((R(5)+0xf0ull)));
    R(2) = LD64((R(5)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x54b4dfdull); c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; F_54b28b0(c); r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_54b4e05(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5];
L_54b4e05:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(1) = LD64((R(5)+0x48ull));
    R(4) -= 8; ST64(R(4), 0x54b4e18ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_54b4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(5)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4e63; }
    goto L_54b4e1e;
L_54b4e1e:
    R(3) = LD64((R(5)+0x28ull));
    { uint64_t a_ = LD32((R(3))), b_ = 0xe06d7363ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4e63; }
    goto L_54b4e2a;
L_54b4e2a:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4e63; }
    goto L_54b4e30;
L_54b4e30:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x19930520ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4e4b; }
    goto L_54b4e39;
L_54b4e39:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x19930521ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4e4b; }
    goto L_54b4e42;
L_54b4e42:
    { uint64_t a_ = LD32((R(3)+0x20ull)), b_ = 0x19930522ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_54b4e63; }
    goto L_54b4e4b;
L_54b4e4b:
    R(1) = LD64((R(3)+0x28ull));
    R(4) -= 8; ST64(R(4), 0x54b4e54ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_54b1080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_54b4e63; }
    goto L_54b4e58;
L_54b4e58:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; ST64(R(4), 0x54b4e62ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_54b1000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_54b4e63;
L_54b4e63:
    R(4) -= 8; ST64(R(4), 0x54b4e68ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(5)+0x78ull));
    ST64((R(0)+0x20ull), R(1));
    R(4) -= 8; ST64(R(4), 0x54b4e75ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(5)+0x80ull));
    ST64((R(0)+0x28ull), R(1));
    R(4) -= 8; ST64(R(4), 0x54b4e85ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; F_54b3660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (uint32_t)(LD32((R(5)+0x30ull)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_54b4ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5];
L_54b4ea0:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(4) -= 8; ST64(R(4), 0x54b4eaeull); c->r[4] = r4_; c->r[5] = r5_; F_54b10f0(c); r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_54b4eb6(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5];
L_54b4eb6:
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(4) -= 8; ST64(R(4), 0x54b4ec4ull); c->r[4] = r4_; c->r[5] = r5_; F_54b3820(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_54b4ed2; }
    goto L_54b4eca;
L_54b4eca:
    R(4) -= 8; ST64(R(4), 0x54b4ecfull); c->r[4] = r4_; c->r[5] = r5_; F_54b3820(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(0)+0x30ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(0)+0x30ull), r_);
    }
    goto L_54b4ed2;
L_54b4ed2:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_54b4ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_54b4ee0:
    { uint64_t v_ = R(3); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; ST64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    ST64((R(5)+0x48ull), R(1));
    R(4) -= 8; ST64(R(4), 0x54b4ef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x80ull));
    ST64((R(0)+0x70ull), R(1));
    R(7) = LD64((R(5)+0x98ull));
    R(3) = LD64((R(7)+0x8ull));
    R(4) -= 8; ST64(R(4), 0x54b4f0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(0)+0x60ull), R(3));
    R(0) = LD64((R(5)+0x48ull));
    R(1) = LD64((R(0)));
    R(3) = LD64((R(1)+0x38ull));
    R(4) -= 8; ST64(R(4), 0x54b4f23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(0)+0x68ull), R(3));
    R(4) -= 8; ST64(R(4), 0x54b4f2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b3660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(5)+0xb8ull)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0x48ull));
    ST8((R(4)+0x38ull), 0x1ull);
    ST64((R(4)+0x30ull), 0x0ull);
    ST32((R(4)+0x28ull), 0x0ull);
    R(0) = LD64((R(5)+0xa0ull));
    ST64((R(4)+0x20ull), R(0));
    R(9) = R(7);
    R(8) = LD64((R(5)+0x90ull));
    R(2) = LD64((R(5)+0x88ull));
    R(1) = LD64((R(1)));
    R(4) -= 8; ST64(R(4), 0x54b4f73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b21c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(4) -= 8; ST64(R(4), 0x54b4f78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_54b3820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(0)+0x70ull), 0x0ull);
    ST32((R(5)+0x40ull), 0x1ull);
    ST32((R(5)+0x44ull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(5)+0x44ull)));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LD64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}
