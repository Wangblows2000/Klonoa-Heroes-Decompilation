	thumb_func_start sub_080341F4
sub_080341F4:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #40
	ldr r0, _08034288
	mov r1, #0
	strh r1, [r0, #0]
	ldr r0, _0803428C
	strh r1, [r0, #0]
	ldr r0, _08034290
	strh r1, [r0, #0]
	ldr r0, _08034294
	strh r1, [r0, #0]
	ldr r0, _08034298
	strh r1, [r0, #0]
	ldr r0, _0803429C
	strh r1, [r0, #0]
	ldr r0, _080342A0
	strh r1, [r0, #0]
	ldr r0, _080342A4
	strh r1, [r0, #0]
	ldr r0, _080342A8
	strh r1, [r0, #0]
	ldr r5, _080342AC
	mov r0, #0
	mov r8, r0
	str r0, [r5, #0]
	ldr r2, _080342B0
	mov r0, #1
	strb r0, [r2, #0]
	ldr r0, _080342B4
	strb r1, [r0, #0]
	ldr r0, _080342B8
	strb r1, [r0, #0]
	ldr r4, _080342BC
	add r0, r4, #0
	bl sub_0802CDA8
	str r0, [r5, #0]
	ldr r6, _080342C0
	str r4, [r6, #0]
	add r4, r0, r4
	add r0, r4, #0
	bl sub_0802CDC0
	str r0, [r5, #0]
	mov r0, #1
	mov r1, #1
	bl sub_0802D4DC
	ldr r0, [r6, #0]
	ldr r2, [r0, #16]
	ldr r3, [r0, #20]
	ldr r0, [r0, #28]
	str r0, [sp, #0]
	add r0, sp, #32
	str r0, [sp, #4]
	add r0, sp, #36
	str r0, [sp, #8]
	add r0, sp, #20
	str r0, [sp, #12]
	mov r0, r8
	str r0, [sp, #16]
	mov r0, #0
	mov r1, #1
	bl sub_0802D950
	add sp, #40
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08034288:
	.4byte gUnk_03000058
_0803428C:
	.4byte gUnk_0300005A
_08034290:
	.4byte gUnk_0300005C
_08034294:
	.4byte gUnk_0300005E
_08034298:
	.4byte gUnk_03000066
_0803429C:
	.4byte gUnk_03000060
_080342A0:
	.4byte gUnk_03000062
_080342A4:
	.4byte gUnk_03000064
_080342A8:
	.4byte gUnk_03000068
_080342AC:
	.4byte gUnk_03000074
_080342B0:
	.4byte gUnk_03000070
_080342B4:
	.4byte gUnk_03000071
_080342B8:
	.4byte gUnk_03000072
_080342BC:
	.4byte gUnk_02000000
_080342C0:
	.4byte gUnk_0300006C
