	thumb_func_start sub_08027074
sub_08027074:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r7, r0, #0
	ldr r0, _080272C4
	mov r1, #3
	bl sub_08006538
	str r0, [r7, #96]
	ldr r0, _080272C8
	str r0, [r7, #100]
	ldr r0, _080272C4
	mov r1, #4
	bl sub_08006538
	ldr r1, [r7, #100]
	bl sub_0804E428
	ldr r0, [r7, #100]
	bl sub_08006550
	mov r5, #0
	strh r0, [r7, #14]
	mov r1, #14
	ldrsh r0, [r7, r1]
	mov r1, #6
	bl __divsi3
	strh r0, [r7, #16]
	bl sub_08034460
	str r0, [r7, #84]
	bl sub_08034460
	str r0, [r7, #88]
	add r0, r7, #0
	add r0, #34
	mov r2, #0
	strb r2, [r0, #0]
	add r0, #146
	mov r1, #32
	str r1, [r0, #0]
	sub r0, #145
	strb r2, [r0, #0]
	add r0, #153
	str r1, [r0, #0]
	add r4, r7, #0
	add r4, #184
	str r1, [r4, #0]
	ldr r0, _080272CC
	mov r10, r0
	ldr r0, [r7, #96]
	mov r1, #5
	bl sub_08006538
	ldr r1, _080272D0
	add r1, r1, r7
	mov r8, r1
	str r5, [sp, #0]
	mov r6, #2
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	mov r2, r10
	str r2, [sp, #12]
	str r5, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #0
	bl sub_08025D6C
	ldr r0, [r7, #96]
	mov r1, #5
	bl sub_08006538
	str r5, [sp, #0]
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	ldr r1, _080272D4
	str r1, [sp, #12]
	str r5, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #0
	bl sub_08025D6C
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	ldr r0, [r7, #96]
	mov r1, #4
	bl sub_08006538
	str r5, [sp, #0]
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	mov r2, r10
	str r2, [sp, #12]
	str r5, [sp, #16]
	mov r1, r8
	mov r2, #22
	mov r3, #0
	bl sub_08025D6C
	ldr r0, [r7, #96]
	mov r1, #4
	bl sub_08006538
	str r5, [sp, #0]
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	ldr r1, _080272D4
	str r1, [sp, #12]
	str r5, [sp, #16]
	mov r1, r8
	mov r2, #22
	mov r3, #0
	bl sub_08025D6C
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	ldr r0, [r7, #96]
	mov r1, #2
	bl sub_08006538
	mov r2, #3
	mov r9, r2
	str r2, [sp, #0]
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	mov r1, r10
	str r1, [sp, #12]
	mov r2, #140
	lsl r2, r2, #5
	add r1, r7, r2
	str r1, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #19
	bl sub_08025D6C
	ldr r0, [r7, #96]
	mov r1, #2
	bl sub_08006538
	mov r1, r9
	str r1, [sp, #0]
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	ldr r2, _080272D4
	str r2, [sp, #12]
	str r5, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #19
	bl sub_08025D6C
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	ldr r0, [r7, #96]
	mov r1, #7
	bl sub_08006538
	str r5, [sp, #0]
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	ldr r1, _080272D4
	str r1, [sp, #12]
	str r5, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #13
	bl sub_08025D6C
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	ldr r0, [r7, #96]
	mov r1, #0
	bl sub_08006538
	str r5, [sp, #0]
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	ldr r2, _080272D8
	str r2, [sp, #12]
	str r5, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #0
	bl sub_08025D6C
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	ldr r0, [r7, #96]
	mov r1, #6
	bl sub_08006538
	str r5, [sp, #0]
	str r6, [sp, #4]
	ldr r1, [r4, #0]
	str r1, [sp, #8]
	ldr r1, _080272DC
	str r1, [sp, #12]
	str r5, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #0
	bl sub_08025D6C
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	ldr r0, _080272C4
	mov r1, #5
	bl sub_08006538
	ldrh r2, [r0, #24]
	add r1, r7, #0
	add r1, #104
	strh r2, [r1, #0]
	ldrh r1, [r0, #24]
	add r2, r7, #0
	add r2, #106
	strh r1, [r2, #0]
	ldrh r1, [r0, #24]
	add r0, r7, #0
	add r0, #108
	strh r1, [r0, #0]
	add r1, r7, #0
	add r1, #110
	ldr r0, _080272E0
	strh r0, [r1, #0]
	ldr r0, [r7, #96]
	mov r1, #11
	bl sub_08006538
	ldrh r1, [r0, #0]
	add r0, r7, #0
	add r0, #112
	strh r1, [r0, #0]
	mov r0, #231
	lsl r0, r0, #2
	mov r1, #15
	bl sub_080260FC
	add r0, r7, #0
	add r0, #92
	mov r2, #0
	strb r2, [r0, #0]
	add r0, #1
	strb r2, [r0, #0]
	mov r4, #0
	ldr r0, _080272E4
	add r5, r7, r0
_0802728C:
	bl sub_08034460
	lsl r1, r4, #2
	stmia r5!, {r0}
	ldr r2, _080272E8
	add r0, r7, r2
	add r0, r0, r1
	mov r1, #0
	str r1, [r0, #0]
	add r4, #1
	cmp r4, #7
	ble _0802728C
	mov r0, #16
	bl sub_08026FF0
	mov r0, #16
	strb r0, [r7, #7]
	mov r0, #2
	strb r0, [r7, #4]
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080272C4:
	.4byte gUnk_08267940
_080272C8:
	.4byte gUnk_02000000
_080272CC:
	.4byte 0x600A000
_080272D0:
	.4byte 0x12E4
_080272D4:
	.4byte 0x600A800
_080272D8:
	.4byte 0x600B000
_080272DC:
	.4byte 0x600B800
_080272E0:
	.4byte 0xFFFF
_080272E4:
	.4byte 0x1204
_080272E8:
	.4byte 0x1284
